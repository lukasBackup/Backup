


``` dataviewjs
const dvApi = dv;
const container = this.container;

// Create sort buttons
const sortOptions = ["Number", "Submitted", "Difficulty"];
let currentSort = "Number";

// Create button container
const buttonContainer = container.createEl("div", { cls: "sort-buttons" });

sortOptions.forEach(option => {
    const button = buttonContainer.createEl("button", { text: `Sort by ${option}` });
    button.style.marginRight = "0.5em";
    button.style.marginBottom = "1em";
    button.style.padding = "4px 10px";
    button.style.borderRadius = "5px";
    button.style.border = "1px solid #aaa";
    button.style.backgroundColor = "#222";
    button.style.color = "white";
    button.style.cursor = "pointer";
    button.onclick = () => {
        currentSort = option;
        renderTable();
    };
});

// Helper to extract number from filename
const getNumberFromFilename = (name) => {
    const match = name.match(/\d+/);
    return match ? parseInt(match[0]) : 0;
};

// Color map + order for difficulty
const difficultyColor = {
    easy: "#58d68d",
    medium: "#f4d03f",
    hard: "#ec7063"
};
const difficultyOrder = {
    easy: 1,
    medium: 2,
    hard: 3
};

function renderTable() {
    container.querySelectorAll("table").forEach(el => el.remove());

    let pages = dvApi.pages().where(p => p.file.path.includes("Challenges"));

    if (pages.length === 0) {
        container.createEl("p", { text: "No pages found." });
        return;
    }

    // Apply sorting
    switch (currentSort) {
        case "Number":
            pages = pages.sort(p => getNumberFromFilename(p.file.name), 'asc');
            break;
        case "Submitted":
            pages = pages.sort(p => p.Submitted, 'asc');
            break;
        case "Difficulty":
            pages = pages.sort(p => {
                const d = (p.difficulty || "").toLowerCase();
                return difficultyOrder[d] ?? 999;
            }, 'asc');
            break;
    }

    const rows = [];

    for (const p of pages) {
        const link = `[${getNumberFromFilename(p.file.name)}](${p.file.path.replace(/ /g, "%20")})`;
        const title = p.title || "—";
        const submitted = p.Submitted || "—";

        // Difficulty with color
        const diffRaw = (p.difficulty || "—").toLowerCase();
        const diffColor = difficultyColor[diffRaw] || "#bbb";
        const difficultyEl = `<span style="color: ${diffColor}; font-weight: bold;">${diffRaw}</span>`;

// Tags logic
const tags = p.tags ?? [];

const tagMap = {
    "array": "[[1-Introduction|array]]",
    
    "Code-Math": "[[Not organished yet/Code-Math/1-introduction|Code-Math]]",
    
    "DynamicProgramming": "[[Not organished yet/DynamicPrograming/1-Introduction|DP]]",
    
    "Binary-Seatch": "[[Not organished yet/Binary-Seatch/1-introduction|Binary-Seatch]]",
    
    "Combinatorics": "[[Not organished yet/Combinatorics/1-introduction|Combinatorics]]",
    
    "Emumeration": "[[Not organished yet/Emumeration/1-introduction|Emumeration]]",
    
    "hash-table": "[[Not organished yet/hash-table/1-introduction|hash-table]]",
    
    "Recursion": "[[Not organished yet/Recursion/1-introduction|Recursion]]",

	"String": "[[String|String]]",

	"Counting": "[[Not organished yet/Counting/1-introduction|Counting]]",

	"Linked-List": "[[Not organished yet/Linked-List/1-introduction|Linked-List]]",

	"Two-Pointer": "[[Not organished yet/Two-Pointer/1-introduction|Two-Pointer]]"
	
};

const tagLinks = tags
    .filter(tag => tagMap.hasOwnProperty(tag))
    .map(tag => tagMap[tag])
    .join("<br>");


        rows.push([link, difficultyEl, title, submitted, tagLinks]);
    }

    dvApi.table(["Link", "Difficulty", "Title", "Submitted", "Tags"], rows);
}

renderTable();
```
 