# Movie Box Office Analysis

A C++ console application that reads movie data from an input file and performs simple box office analysis. The program was built as a class final project and focuses on file handling, object-oriented programming, vectors, and menu-driven reporting.

## What It Does

- Loads movie title, rating, genre, actor name, and box office gross from `Final Project/input.txt`
- Sorts movies by box office gross from lowest to highest
- Finds the highest-grossing movie
- Calculates the average box office gross
- Counts how many movies fall into each rating category
- Lists movies that earned more than $100 million

## Tech Stack

- C++
- Visual Studio solution and project files
- Standard Library features such as `vector`, `fstream`, `string`, and `iomanip`

## Project Structure

```text
Movie-Box-Office-Analysis/
|- Final Project.sln
|- Final Project/
|  |- Final Project.cpp
|  |- input.txt
```

## How To Run

### Option 1: Visual Studio

1. Open `Final Project.sln` in Visual Studio.
2. Build the solution.
3. Run the program.

### Option 2: Command Line

If you are using a C++ compiler outside Visual Studio, compile `Final Project/Final Project.cpp` and make sure `input.txt` is available in the expected working directory when the program runs.

## Menu Options

When the program starts, it presents a menu that lets you:

1. Sort the data by gross
2. View the highest box office gross
3. View the average gross
4. Count movie ratings
5. View movies over $100 million
6. Exit

## Notes

- The current implementation reads from `input.txt`.
- The project is designed as a console-based academic project rather than a production analytics tool.
