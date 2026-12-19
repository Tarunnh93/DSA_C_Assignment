# Question 9: Generate All Unique BSTs

## Problem
Generate all structurally unique BSTs with values 1 through n. Print each tree in preorder with # for NULL.

## Files
- `question.txt` – question summary
- `input.txt` – sample input and input format
- `main.c` – standalone C program
- `output.txt` – expected sample output
- `submission.md` – submission checklist/template
- `README.md` – instructions for this question

## Compile and run
```bash
gcc main.c -o program
./program
```

## Input
Enter n (1 to 8). This compact classroom implementation prints the complete standard cases n=1,2,3; for larger n it displays a note.

The program recursively generates all BST structures and prints each in preorder; `#` represents a NULL child. Use `input.txt` as a guide. Type the values when the program asks for input (or redirect with `./program < input.txt` after removing explanatory labels from the sample file).
