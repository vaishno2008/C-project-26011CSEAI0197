# League Points Table Management System

A menu-driven C program for tracking wins, draws, losses and points for up to 20 teams. It displays standings sorted by points. A win earns 3 points and a draw earns 1.

## Compile and run

With GCC installed, open a terminal in the project folder and run

```bash
gcc -std=c99 -Wall -Wextra -o league_points_table league_points_table.c
./league_points_table
```

On Windows, run `.\league_points_table.exe` after compiling.

## Sample input

Enter these values in order at the prompts.

```text
1
India
1
Australia
2
India
Australia
1
3
4
```

## Sample output

```text
==================== POINTS TABLE ====================
Team                     W     D     L    MP  Points
India                    1     0     0     1       3
Australia                0     0     1     1       0
```
