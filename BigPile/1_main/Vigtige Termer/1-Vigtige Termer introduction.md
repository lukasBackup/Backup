

``` dataviewjs
const targetFile = "2-Vigtige_Termer"; // <-- your source file
const file = app.metadataCache.getFirstLinkpathDest(targetFile, "");
const content = await app.vault.read(file);

let currentLetter = "";
const grouped = {};

function sanitizeHeader(header) {
    return header
        .replace(/[*_`]/g, '') // remove formatting like *bold*, `code`
        .replace(/\[\[.*?\|(.*?)\]\]/g, '$1') // [[#*Logical Operators*|AND operator]] → AND operator
        .replace(/\[\[(.*?)\]\]/g, '$1')     // [[Some Link]] → Some Link
        .replace(/:/g, '') // colons mess up links
        .trim();
}

const lines = content.split("\n");

for (let line of lines) {
    const h2Match = line.match(/^##\s+(.*)/);          // for letter sections like ## A
    const h4Match = line.match(/^####\s+\*?(.*?)\*?$/); // for subentries like #### *Address operator*

    if (h2Match) {
        currentLetter = h2Match[1].trim().charAt(0).toUpperCase();
        if (!grouped[currentLetter]) grouped[currentLetter] = [];
    }

    if (h4Match && currentLetter) {
        const rawHeader = h4Match[1].trim();
        const sanitized = sanitizeHeader(rawHeader);
        const link = `[[${targetFile}#${sanitized}|${sanitized}]]`;
        grouped[currentLetter].push(link);
    }
}

// Output sorted A-Z
const sortedLetters = Object.keys(grouped).sort();
for (const letter of sortedLetters) {
    dv.header(3, letter);
    dv.list(grouped[letter]);
}

```

