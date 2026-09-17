- Any live cell with fewer than two live neighbours dies, as if caused by underpopulation.
    
- Any live cell with two or three live neighbours lives on to the next generation.
    
- Any live cell with more than three live neighbours dies, as if by overpopulation.
    
- Any dead cell with exactly three live neighbours becomes a live cell, as if by reproduction



┌ ┐ └ ┘ corners
─ horizontal
│ vertical 
├ ┤ ┬ ┴ connections 
┼ crossing

█ Full block 
▓ Dark shade 
▒ Medium shade 
░ Light shade

`System.out.println("\u001B[31m█\u001B[0m");`

"\u001B[30m" // Black "\u001B[31m" // Red "\u001B[32m" // Green "\u001B[33m" // Yellow "\u001B[34m" // Blue "\u001B[35m" // Magenta "\u001B[36m" // Cyan "\u001B[37m" // White