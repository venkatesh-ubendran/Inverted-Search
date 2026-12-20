# Inverted Search

## Description
Inverted Search is a C-based project that implements an inverted indexing mechanism to efficiently search for words across multiple text files.

Instead of searching each file individually, the project creates an index that maps each word to the files in which it appears and its frequency.

## Features
- Create an inverted index from multiple text files.
- Store words and their corresponding file information.
- Display the complete database.
- Search for a specific word in the database.
- Save the database into a file.
- Update the database using previously saved data.

## Data Structures Used
- Hash Table
- Singly Linked List

## Concepts Used
- C Programming
- Pointers
- Dynamic Memory Allocation
- File Handling
- String Manipulation
- Data Structures and Algorithms

## Project Structure

```text
Inverted-Search/
├── main.c
├── inverted.c
├── inverted.h
├── create_database.c
├── display_database.c
├── search_database.c
├── save_database.c
├── update_database.c
├── file1.txt
├── file2.txt
├── file3.txt
├── file4.txt
└── saved_data.txt
```

## Compilation

Compile the project using GCC:

```bash
gcc main.c inverted.c create_database.c display_database.c search_database.c save_database.c update_database.c -o inverted_search
```

## Execution

```bash
./inverted_search file1.txt file2.txt file3.txt file4.txt
```

## Sample Database Format

```text
#index;word;file_count;filename;word_count
```

Each indexed word is associated with the files in which it occurs and its occurrence count.

## Technologies
- Programming Language: C
- Compiler: GCC
- Platform: Linux

## Author
Venkatesh Ubendran
