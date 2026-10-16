# N-Queens Solver in C

This project solves the classic **N-Queens problem** using the C programming language.
The program places five queens on a 5×5 chessboard so that no two queens can attack
each other.

## Problem Description

The N-Queens problem asks how to place `N` queens on an `N×N` chessboard while
ensuring that:

- No two queens share the same row.
- No two queens share the same column.
- No two queens share the same diagonal.

This implementation uses `N = 5` and prints every valid solution found.

## Algorithm

The program uses **backtracking**:

1. Start with the first row.
2. Try placing a queen in each column.
3. Check whether the position is safe.
4. If the position is valid, continue with the next row.
5. If no position is available, go back to the previous row and try another
   column.
6. When all rows contain a queen, print the solution.

The `isSafe` function checks column and diagonal conflicts. The `solve` function
recursively searches the board and resets positions while backtracking.

## Project Structure

```text
N-Queens/
├── n_queens.c
├── n_queens.exe
└── .vscode/
    └── tasks.json
```

## Requirements

- A C compiler, such as GCC, Clang, or MSVC
- A terminal or an IDE such as Visual Studio Code

## Build and Run

### GCC on Windows

From the project directory, run:

```bash
gcc n_queens.c -o n_queens.exe
.\n_queens.exe
```

### GCC or Clang on Linux/macOS

```bash
gcc n_queens.c -o n_queens
./n_queens
```

You can also compile with Clang:

```bash
clang n_queens.c -o n_queens
```

### Visual Studio Code

The project includes a VS Code build task configured for GCC. Open
`n_queens.c`, then use **Terminal → Run Build Task** or press `Ctrl+Shift+B`.

## Output

For each valid arrangement, the program prints a numbered board. `Q` represents
a queen and `.` represents an empty square.

Example format:

```text
Solution 1:
Q . . . .
. . Q . .
. . . . Q
. Q . . .
. . . Q .
```

After all solutions are printed, the program terminates. If no solution is
found, it prints:

```text
No solution exists.
```

## Configuration

The board size is currently defined directly in `main`:

```c
int N = 5;
int queens[5];
```

To solve a different board size, update both the value of `N` and the size of
the `queens` array consistently.

## License

This project is provided for educational purposes.
