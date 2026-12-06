# Student Competition Management System (C)

I developed this project as part of my Fundamentals of Computer Science and Programming course. The idea was to build a simple way to manage student competition results without having to calculate averages or search through records manually.

## What the program does

- Registers up to 100 students with an ID, score and pass/fail status.
- Displays the registered students and their results.
- Calculates the average score.
- Finds students whose scores are above a user-defined threshold.
- Provides a menu that remains available until the user chooses to exit.

## How it works

The program uses three one-dimensional arrays to store student IDs, scores and pass/fail statuses. A counter keeps track of the number of registered students, and a while loop controls the main menu. Functions are used to display the menu and pause between operations.

## Challenges and what I learned

One of the main challenges was handling input with scanf. Characters left in the input buffer could interfere with later operations, so I used getchar in a loop to consume the remaining characters up to the newline.

Another issue was that the menu would reappear immediately after an operation, leaving little time to read the output. I added a waitForEnter function to let the user decide when to continue.

I also added feedback for invalid numeric menu choices instead of returning silently to the menu. Debugging these issues helped me understand how console input, control flow and usability work together. I used an AI assistant for some debugging and checked the program on Windows, as described in my original project report.

## Running the program

A C compiler such as GCC is required.

```bash
gcc -std=c99 finalassignment.c -o competition
```

On Linux or macOS:

```bash
./competition
```

On Windows PowerShell:

```powershell
.\competition.exe
```

## Current limitations and possible improvements

Records are stored in memory and are lost when the program closes. Pass/fail status is entered manually. More robust input validation, persistent file storage and duplicate ID checks would be useful improvements.

The original academic source code is preserved in [finalassignment.c](finalassignment.c). This repository documents the project as it was developed, rather than presenting it as production-ready software.
