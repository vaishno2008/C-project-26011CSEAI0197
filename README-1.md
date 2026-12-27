# League Points Table Management System

## What the project does

This is a menu-driven C program that maintains a league points table for up to
20 teams. It stores team names and each team's wins, draws, losses, and points
in parallel arrays.

The program can:
- Add a team (duplicate team names are rejected).
- Record a match result between two different teams.
- Award 3 points for a win, 1 point for a draw, and 0 points for a loss.
- Display the table sorted by points in descending order.
- Display matches played for each team (`wins + draws + losses`).

It also prevents a team from playing against itself and rejects invalid result
values, including negative values.

## Files

- `league_points_table.c` — complete C source code.

## How to compile

Using GCC, open a terminal in the folder containing the source file and run:

```bash
gcc -std=c99 -Wall -Wextra -o league_points_table league_points_table.c
```

## How to run

On Linux or macOS:

```bash
./league_points_table
```

On Windows (MinGW GCC):

```bash
league_points_table.exe
```

Follow the menu:
1. Add each team.
2. Record match results by entering the exact team names.
3. Select **Display Points Table** to view the sorted standings.
4. Select **Exit** to close the program.

For each match, enter:
- `1` if the first team wins
- `2` if the second team wins
- `3` if the match is a draw

Each match is recorded individually. Therefore, the program does not ask for
negative match counts; invalid or negative result entries are rejected.

## Sample input

The following is the sequence of entries to type (menu prompts are omitted):

```text
1
India
1
Australia
1
England
2
India
Australia
1
2
India
England
3
2
Australia
England
2
3
4
```

## Sample output

The important part of the resulting points table is:

```text
==================== POINTS TABLE ====================
Team                     W     D     L    MP  Points
India                    1     1     0     2       4
Australia                1     0     1     2       3
England                  0     1     1     2       1
```

## Points formula

```text
Points = (Wins * 3) + Draws
Matches Played = Wins + Draws + Losses
```
