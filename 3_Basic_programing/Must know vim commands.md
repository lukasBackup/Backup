## Modes

- `i` : Insert mode (before cursor)
- `I` : Insert at the beginning of the line
- `a` : append after cursor
- `A` : Append at end of line
- `v` : Visual mode (select characters)
- `V` : Visual Line mode
- `Ctrl+v` : Visual Block mode
- `Esc` : Exit to Normal mode
- `:` : Command-line mode

---

## File Commands

- `:w` : Save (write) file
- `:q` : Quit
- `:q!` : Quit without saving
- `:wq` or `ZZ` : Save and quit
- `:e filename` : Open file
- `:r filename` : Read file into current buffer
- `:x` : Write and quit (same as `:wq`)

---

## Navigation

- `h` : Move left
- `l` : Move right
- `j` : Move down
- `k` : Move up
- `0` : Beginning of line
- `^` : First non-blank character of line
- `$` : End of line
- `gg` : Go to start of file
- `G` : Go to end of file
- `nG` : Go to line n
- `Ctrl+d` : Half-page down
- `Ctrl+u` : Half-page up
- `w` : Next word
- `b` : Previous word
- `e` : End of word

---

## Editing

- `x` : Delete character under cursor
- `dd` : Delete (cut) current line
- `yy` : Yank (copy) current line
- `p` : Paste after cursor
- `P` : Paste before cursor
- `u` : Undo
- `Ctrl+r` : Redo
- `r<char>` : Replace a single character
- `R` : Enter replace mode

---

## Search and Replace

- `/pattern` : Search forward
- `?pattern` : Search backward
- `n` : Repeat search
- `N` : Repeat search in opposite direction
- `:%s/old/new/g` : Replace all occurrences in file
- `:s/old/new/g` : Replace all on current line

---

## Window and Buffer Management

- `:split` or `:sp` : Split window horizontally
- `:vsplit` or `:vsp` : Split window vertically
- `Ctrl+w` `w` : Switch between windows
- `:bn` : Next buffer
- `:bp` : Previous buffer
- `:bd` : Delete buffer

---

## Marks and Jumps

- `m<char>` : Set mark
- `'<char>` : Jump to mark
- `''` : Jump to previous location
    

---

## Miscellaneous

- `.` : Repeat last command
- `:%y+` : Copy entire file to clipboard
- `:set number` : Show line numbers
- `:noh` : Remove search highlights
- `:syntax on` : Enable syntax highlighting
- `:help <command>` : Get help