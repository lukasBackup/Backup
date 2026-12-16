# SwiftTeX --- A Lightweight Typesetting Language and Compiler

## Project idea

Build a small, fast typesetting system inspired by LaTeX. Users write
documents in a readable markup language, and a compiler transforms those
documents into polished PDF files.

The project is not intended to recreate all of LaTeX. Instead, it
focuses on implementing a programming language and a practical compiler
pipeline, while producing a useful document-generation tool as the end
result.

A possible working name is **SwiftTeX**, although the name can be
changed later.

## 1. Why this is a good fit for the course

The project is intended for AAU's **Implementation of Programming
Languages (DSNSWB431)** module.

The module covers the principles and implementation techniques behind
interpreters and translators. Its learning objectives include:

-   Lexical analysis and syntax analysis.
-   Type checking and semantic analysis.
-   Interpretation and code generation.
-   Formal languages, regular expressions and context-free grammars.
-   Data structures, abstraction, execution order and scope.
-   Runtime environments, data representation and storage management.
-   Designing and implementing programming languages.
-   Working with and significantly extending a non-trivial codebase.

A document compiler provides a practical way to explore many of these
subjects. The project can be structured so that the compiler itself is
the main academic contribution, rather than PDF generation alone.

The module specifies an expected workload of 300 hours (10 ECTS), so the
scope should be ambitious enough to demonstrate the learning objectives
but small enough to finish within that time.

Official module description: [Implementation of Programming Languages
--- DSNSWB431
(2026/2027)](https://moduler.aau.dk/course/2026-2027/DSNSWB431?lang=en-GB).

## 2. What the software would do

A user writes a document using a custom markup language. The program
reads the source file, analyses its structure and meaning, calculates
the layout, and generates a PDF.

The intended workflow is:

1.  Write a source document, for example `report.stx`.
2.  Run the compiler from the command line.
3.  The compiler checks the document and reports errors or warnings.
4.  The compiler generates a PDF, for example `report.pdf`.

The language could combine the readability of Markdown with document
features commonly associated with LaTeX: structured sections,
references, citations, tables, equations and reusable templates.

### Example syntax

A possible syntax could look like this:

``` text
#set document(
  title: "My Document",
  author: "Lukas",
  paper: "A4"
)

= Introduction

This is a paragraph in my document.

*This text is bold.*

_This text is italic._

== A subsection

See @architecture for an overview.

#figure(
  image: "architecture.png",
  caption: "System architecture",
) <architecture>
```

This is only an initial syntax proposal. The grammar and language
features should be designed deliberately as part of the project.

For comparison, a similar document in LaTeX typically uses commands and
environments such as `\documentclass`, `\begin{document}`,
`\section{...}` and `\textbf{...}`.

## 3. Compiler architecture

The project should be designed as a sequence of distinct compiler
phases. Each phase has a clear responsibility and produces data that the
next phase can use.

``` text
                  Source document
                         |
                         v
                +----------------+
                |     Lexer      |
                | Tokenization   |
                +----------------+
                         |
                         v
                +----------------+
                |     Parser     |
                | Grammar / AST  |
                +----------------+
                         |
                         v
                +----------------+
                |    Semantic    |
                |    analysis    |
                +----------------+
                         |
                         v
                +----------------+
                |  Layout engine |
                | Pages and text |
                +----------------+
                         |
                         v
                +----------------+
                | PDF generation |
                | Output backend |
                +----------------+
                         |
                         v
                    Output PDF
```

### 3.1 Lexer --- lexical analysis

The lexer reads the source document and converts its characters into a
sequence of tokens.

For example, the input:

``` text
= Introduction
This is *important*.
```

Could produce tokens representing:

-   Heading marker.
-   Identifier or heading text.
-   Paragraph text.
-   Bold-text delimiter.
-   Text content.
-   End of input.

The lexer should also track source positions (line and column numbers).
This makes it possible to give useful error messages later.

**Relevant course concepts:** lexical analysis, tokenization and regular
expressions.

### 3.2 Parser --- syntax analysis

The parser consumes the tokens and checks whether they follow the
language grammar.

It then creates an **Abstract Syntax Tree (AST)** representing the
structure of the document.

For example:

``` text
Document
├── Heading(level: 1, text: "Introduction")
└── Paragraph
    ├── Text("This is ")
    └── Bold
        └── Text("important")
```

The AST separates the meaning and structure of the document from its
original textual representation.

A handwritten recursive-descent parser would be a reasonable starting
point. A Pratt parser could be useful if the language includes
expressions with operator precedence.

**Relevant course concepts:** context-free grammars, parsing, syntax
trees, abstraction and data structures.

### 3.3 Semantic analysis

A document can be syntactically valid but still contain mistakes.

For example:

-   A reference points to a label that does not exist.
-   The same label is defined more than once.
-   A function is called with an invalid argument.
-   A variable is used outside its scope.
-   A document setting has an invalid value.

The semantic analyser checks these rules after parsing.

It could maintain a symbol table containing labels, variables, functions
and other named entities. If the language supports user-defined
functions or scoped variables, this phase can also validate their use.

**Relevant course concepts:** type checking, symbol tables, scope,
environments and semantic rules.

### 3.4 Layout engine

The layout engine converts the semantically valid document structure
into positioned content.

It is responsible for tasks such as:

-   Measuring text using font metrics.
-   Wrapping paragraphs.
-   Applying heading sizes and spacing.
-   Positioning images and tables.
-   Calculating page breaks.
-   Adding page numbers, headers and footers.

This is likely to be one of the more challenging parts of the project.
Text layout is more complicated than simply placing strings at fixed
coordinates.

For a manageable first version, support a limited set of fonts, page
sizes and layout rules.

### 3.5 PDF generation

The final phase takes the calculated layout and writes it into a PDF
file.

The PDF backend could use an existing Rust PDF library. This keeps the
project focused on language implementation and layout decisions rather
than requiring a complete PDF implementation from scratch.

The compiler should still own the document model and decide what content
goes where. The PDF library should primarily handle the mechanics of
writing the PDF format.

## 4. Features and scope

The project should be developed incrementally. A small, reliable
compiler is more valuable than a large collection of incomplete document
features.

### Core features --- minimum viable product

These features would make the project a useful first version:

-   [ ] Read a source file from the command line.
-   [ ] Tokenize the source document.
-   [ ] Parse tokens into an AST.
-   [ ] Report syntax errors with line and column information.
-   [ ] Perform basic semantic validation.
-   [ ] Support paragraphs and text formatting.
-   [ ] Support headings and document metadata.
-   [ ] Generate multi-page PDF files.
-   [ ] Handle page breaks and basic text wrapping.
-   [ ] Include automated tests for the compiler phases.

### Additional document features

If the core compiler works reliably, add features such as:

-   [ ] Tables.
-   [ ] Images and captions.
-   [ ] Automatic table of contents.
-   [ ] Labels and cross-references.
-   [ ] Bibliography and citations.
-   [ ] Mathematical expressions.
-   [ ] Headers, footers and page numbering.
-   [ ] Reusable document templates.

### Advanced language features

These could make the project more interesting from a
programming-language perspective:

-   [ ] Variables and document settings.
-   [ ] User-defined functions or macros.
-   [ ] Parameters and argument validation.
-   [ ] Scope and environment handling.
-   [ ] Conditional document content.
-   [ ] A small standard library of document functions.

These features should only be included if they support the learning
objectives and fit the available time.

## 5. Making it faster

Performance should be a measurable design goal, not just a claim in the
project description.

LaTeX is a mature and highly capable system. It would not be reasonable
to assume that a new compiler will automatically be faster. The project
should identify where time is spent and compare equivalent workloads.

Potential optimisations include:

### Incremental compilation

Instead of rebuilding the entire document after every small edit, detect
which parts have changed and only redo the necessary work.

For example, changing a paragraph should not require reparsing an
unchanged bibliography or reloading every image.

This is a potentially valuable feature, but it may be too ambitious for
the initial MVP.

### Efficient data structures

Choose AST and layout representations that avoid unnecessary copying and
allocations.

Rust's ownership and borrowing model can help make memory usage explicit
and reduce certain classes of runtime overhead.

### Caching

Cache expensive results such as:

-   Parsed document sections.
-   Font measurements.
-   Image metadata.
-   Bibliography data.
-   Layout calculations for unchanged content.

Cache invalidation must be handled correctly: a change to a dependency
should invalidate any results that rely on it.

### Parallel processing

Independent work, such as loading image metadata or processing separate
resources, may be performed concurrently.

Parallelism should only be introduced where it provides a measurable
benefit and does not make the implementation unnecessarily complicated.

### Avoid unnecessary compiler passes

Keep the compiler pipeline clear, but avoid repeating work between
phases. Each phase should produce reusable results for later phases.

## 6. Benchmarking and evaluation

A central part of the project could be evaluating whether the new system
is actually faster for the documents it supports.

Compare it against LaTeX using equivalent documents and equivalent
output requirements.

Possible test documents:

1.  A short document with headings and paragraphs.
2.  A medium report with multiple sections, tables and images.
3.  A larger document with references and a bibliography.
4.  A document that is edited repeatedly, to evaluate incremental
    compilation if implemented.

Measure:

  -----------------------------------------------------------------------
  Metric                              What it tells you
  ----------------------------------- -----------------------------------
  Compilation time                    How long it takes to generate the
                                      PDF

  Memory usage                        How much memory the compiler
                                      consumes

  Output size                         The size of the generated PDF

  Incremental build time              How quickly a small edit can be
                                      rebuilt

  Error reporting                     Whether invalid documents produce
                                      useful diagnostics
  -----------------------------------------------------------------------

For fair comparisons:

-   Use the same hardware and operating-system environment.
-   Use equivalent document content and output requirements.
-   Run multiple trials.
-   Separate cold builds from warm builds.
-   Record tool versions and configuration.
-   Report the results honestly, including cases where LaTeX performs
    better.

The goal is not necessarily to beat LaTeX in every situation. It is to
understand the performance characteristics of the implementation and
identify where the design is effective.

## 7. Recommended technology

Rust would be a strong choice for the implementation.

  Area                      Suggested technology               Purpose
  ------------------------- ---------------------------------- ----------------------------
  Implementation language   Rust                               Compiler and layout engine
  Lexer                     Handwritten Rust lexer             Tokenization
  Parser                    Recursive descent / Pratt parser   Syntax analysis
  AST                       Rust enums and structs             Document representation
  CLI                       Clap                               Command-line interface
  PDF backend               Existing Rust PDF library          PDF output
  Benchmarking              Criterion.rs                       Performance measurements
  Testing                   Rust test framework                Unit and integration tests

The exact libraries should be selected after checking their maintenance
status, documentation, licensing and suitability for the required PDF
features.

An alternative would be TypeScript, especially if a web-based editor or
previewer is a priority. However, Rust is a particularly interesting
choice for a project that also investigates memory use and execution
performance.

## 8. Suggested project structure

A possible Rust workspace could be organised like this:

``` text
swifttex/
├── Cargo.toml
├── crates/
│   ├── lexer/
│   │   └── src/
│   ├── parser/
│   │   └── src/
│   ├── ast/
│   │   └── src/
│   ├── semantic/
│   │   └── src/
│   ├── layout/
│   │   └── src/
│   ├── pdf/
│   │   └── src/
│   └── cli/
│       └── src/
├── examples/
│   ├── hello-world.stx
│   └── report.stx
├── tests/
├── benchmarks/
└── README.md
```

This is a suggested structure, not a requirement. The modules can
initially live in a single crate and be separated when the architecture
becomes clearer.

## 9. Suggested development plan

The module has an expected workload of 300 hours. A possible allocation
is:

  Phase                            Estimated hours Result
  ------------------------------ ----------------- ---------------------------------
  Research and language design                  25 Syntax proposal and grammar
  Lexer and parser                              55 Tokens and AST
  Semantic analysis                             35 Validation and symbol tables
  Basic layout engine                           65 Text, paragraphs and pagination
  PDF generation                                35 Working PDF output
  Additional features                           30 Tables, images and references
  Testing and benchmarking                      30 Evaluation results
  Documentation and report                      25 Final project documentation
  **Total**                                **300** 

The allocation is flexible. If the layout engine proves more difficult
than expected, reduce the number of advanced language features rather
than compromising the compiler's core.

## 10. Main technical challenges

The most challenging parts are likely to be:

1.  **Designing the language:** The syntax must be readable, unambiguous
    and expressive enough for documents.
2.  **Parsing nested structures:** Formatting, functions, arguments and
    embedded expressions can make parsing more complicated.
3.  **Semantic validation:** References, scopes, function arguments and
    document settings need clear rules.
4.  **Text layout:** Font metrics, line wrapping, page breaks and tables
    require careful calculations.
5.  **Incremental compilation:** Correctly identifying dependencies and
    invalidating cached results is non-trivial.
6.  **Fair performance evaluation:** The comparison must use equivalent
    features and workloads.

These challenges are also opportunities to demonstrate the concepts
covered in the module.

## 11. What the project should not attempt

To keep the project achievable, avoid trying to:

-   Reimplement all of LaTeX.
-   Support every existing LaTeX package.
-   Guarantee compatibility with arbitrary LaTeX documents.
-   Implement a complete PDF specification from scratch.
-   Build a full graphical editor before the compiler works.
-   Implement a sophisticated mathematical typesetting engine unless it
    is central to the project.

A focused language with a working compiler, clear architecture and
meaningful evaluation is a stronger result than an incomplete attempt to
replace an entire typesetting ecosystem.

## 12. Possible project description

> **SwiftTeX --- Design and implementation of a lightweight typesetting
> language and compiler**
>
> The project investigates the design and implementation of a
> domain-specific language for document preparation. Inspired by LaTeX
> and modern markup languages, the system will provide a readable syntax
> for creating structured documents and compile them into PDF files.
>
> The implementation will focus on the construction of a compiler
> pipeline consisting of lexical analysis, syntax analysis, semantic
> analysis, layout calculation and PDF generation. The language will
> support common document structures such as headings, paragraphs,
> formatting, tables and cross-references.
>
> A further objective is to investigate performance improvements through
> efficient data structures, caching and potentially incremental
> compilation. The performance of the implementation will be evaluated
> against established document-generation tools using representative
> documents and repeatable benchmarks.
>
> The project will therefore combine practical document generation with
> the theoretical and technical aspects of programming-language
> implementation.

## 13. Overall recommendation

This is a promising project for the Implementation of Programming
Languages module because it has:

-   A concrete and understandable purpose.
-   A substantial compiler implementation.
-   Direct connections to the module's learning objectives.
-   Opportunities to explore language design, parsing, semantic analysis
    and code generation.
-   A practical output that can be demonstrated.
-   Measurable performance goals.

The most important recommendation is to **make the compiler the project,
and PDF generation the result of the compiler**.

Start with a small language and a complete pipeline. Once that works,
add features and optimise the parts that measurements show are
expensive.

------------------------------------------------------------------------


