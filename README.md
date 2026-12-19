# N-Queens with backtracking in C

[n_queens.c](n_queens.c) prints every valid arrangement of five queens on a 5 × 5 board. Each row gets exactly one queen. No two queens can share a column or diagonal.

## Compile and run

```bash
gcc -std=c11 -Wall -Wextra n_queens.c -o n_queens
./n_queens
```

For the current board size, expect ten numbered solutions. The program uses `Q` for a queen and `.` for an empty square.

## How the search works

The array stores one column index per row. Before recursing, `isSafe` compares a candidate against earlier rows. It rejects equal columns and equal absolute row and column offsets. Once all rows are filled, `solve` prints the board and continues searching.

To change the board size, update both `N` and the capacity of `queens` in `main`. A useful regression check is that N = 4 has two solutions while N = 2 and N = 3 have none.
