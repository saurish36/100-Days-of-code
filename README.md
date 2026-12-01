# C Programming Practice — Q65 to Q130

Beginner-friendly C solutions for the Day 33–80 exercises.

## Contents
- Q65–Q70: 1D arrays
- Q71–Q80: 2D arrays
- Q81–Q100: strings
- Q101–Q119: logic enhancers
- Q120–Q130: file handling

## Compile and run
From a terminal in this folder, for example:

```bash
gcc Q65.c -o Q65
./Q65
```

On Windows, run `Q65.exe` instead of `./Q65`.

Each source file is a standalone program. Input is read from standard input,
usually in the order described by the exercise. Some file-handling programs
expect `input.txt`, `numbers.txt`, or `info.txt` in the same working folder.

## Notes
- Insert-at-position and delete-at-position (Q67/Q68) use 1-based positions.
- Q79 prints the main diagonal and anti-diagonal (rather than zig-zag diagonal traversal).
- Q99 converts the month `04` to `Apr`, as stated in the prompt.
- Q123 counts newline characters as lines; a final line without a newline is not counted.
- Q119 uses nested loops to locate the duplicate; Q106/Q107 use the requested brute force.
