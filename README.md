# Binary-file-processor-c

## Overview

This project is a low-level binary file analyzer written in C that parses structured academic data (students, courses, enrollments) from a custom binary format and generates human-readable summaries.

## Why this project matters

This project demonstrates practical systems-level programming skills:

* Direct binary file manipulation (`fread`, `fseek`)
* Memory management and struct alignment
* Parsing complex data relationships
* Handling non-trivial file formats

Unlike typical beginner projects, this focuses on real-world data processing at a low level.

## Features

* Reads structured binary files with multiple record types
* Navigates file offsets using `fseek`
* Parses relational data (students ↔ courses)
* Generates summary statistics
* Outputs readable reports

## Tech Stack

* C (ANSI C)
* File I/O
* Structs and memory layout
* Bit-level operations

## Project Structure

```
src/        Core logic (parser, models)
data/       Sample binary input
output/     Example output
```

## How it works

1. Reads file header to determine structure
2. Uses `fseek` to jump across sections
3. Parses records into in-memory structs
4. Processes relationships between entities
5. Outputs aggregated results

## Build & Run

### Compile

```
make
```

### Run

```
./analyzer data/sample.bin
```

## Example Output

```
Student ID: 1023
Enrolled Courses: 5
Average Grade: 4.2
```

## Key Challenges & Solutions

### Binary navigation

Handling non-linear file access required precise offset calculations using `fseek`.

### Struct alignment issues

Ensured consistent memory layout to correctly map binary data into structs.

### Data relationships

Linked multiple record types efficiently without high-level abstractions.

## Limitations

* Assumes fixed binary format
* No corruption validation
* Not optimized for very large files

## Future Improvements

* Add file format validation
* Support dynamic schemas
* Improve error handling
* Add performance benchmarks

## Author

Celso Ramirez
