# Question 15: Longest Subarray Within Limit

## Problem
Find the longest non-empty subarray where max value minus min value is at most limit.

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
Enter n and limit, followed by n array elements.

The program uses two monotonic queues for an efficient sliding-window solution. Use `input.txt` as a guide. Type the values when the program asks for input (or redirect with `./program < input.txt` after removing explanatory labels from the sample file).
