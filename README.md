# CSC450 Week 5 – Critical Thinking Assignment

## What This Is

This repo is my Week 5 CSC450 assignment. It's a C++ console program that appends user input to a file and then creates a reversed version of the file contents line by line.

## What's Inside

- CSC450-Week5-CT.cpp – The C++ program I wrote.  
- README.md  

## Key Features

- Prompts the user for a line of input.  
- Validates input to ensure it is not blank and does not exceed the maximum length.  
- Appends the input to `CSC450_CT5_mod5.txt` without deleting existing data.  
- Reads each line of the file and writes a reversed version of each line to `CSC450-mod5-reverse.txt`.  
- Simple error checks for file access issues.  

## How to Run

Compile:
```
g++ -o CSC450-Week5-CT CSC450-Week5-CT.cpp
```

Run:
```
./CSC450-Week5-CT
```

**Note:** Make sure to compile and run the program in the same directory where `CSC450_CT5_mod5.txt` is located. This ensures the input file is found and the reversed file is created in the correct place.

## Created By

Jared Hutchins