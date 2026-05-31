# CSS

## What CSS is
**CSS** controls presentation: layout, colors, typography, spacing, responsiveness.

## Core syntax
```css
selector {
  property: value;
}
```

## Selectors (must know)
- Element: `p`
- Class: `.card`
- ID: `#main`
- Descendant: `.nav a`
- Pseudo-class: `a:hover`
- Attribute: `input[type="email"]`

## Cascade & specificity (exam must)
Order of “who wins”:
1. `!important` (avoid if possible)
2. specificity (ID > class > element)
3. later rules override earlier if same specificity

## Box model (must know)
- content
- padding
- border
- margin

## Layout basics
- Flexbox: one-dimensional layout
- Grid: two-dimensional layout

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/CSS
- https://www.w3schools.com/css/