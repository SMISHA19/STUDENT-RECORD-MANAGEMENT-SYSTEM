# Student Record Management System

## Project Description
The Student Record Management System is a menu-driven application developed using C programming. It manages student records using a singly linked list and dynamic memory allocation.

The system allows users to add, delete, display, modify, sort, and reverse student records. It also supports saving and loading student information using file handling.

## Features
- Add new student records.
- Delete records using roll number or name.
- Display all student records.
- Modify existing student details.
- Save and load records using file handling.
- Sort records by name or percentage.
- Delete all student records.
- Reverse the singly linked list.
- Dynamic memory allocation and deallocation.

## Student Record Structure
Each student record contains:
- Roll Number
- Name
- Percentage
- Pointer to the next node

## Technologies Used
- Programming Language: C
- Data Structure: Singly Linked List
- Memory Management: malloc() and free()
- File Handling: student.dat

- ## Menu Options

| Key | Action |
|-----|--------|
| a/A | Add new record |
| d/D | Delete a record |
| s/S | Show the list |
| m/M | Modify a record |
| v/V | Save records |
| e/E | Exit (save and exit, or exit without saving) |
| t/T | Sort the list |
| l/L | Delete all records |
| r/R | Reverse the list |


## Compilation
Compile the source files using GCC:

```bash
gcc *.c -o student
```

## Execution
Run the application using:

```bash
./student
```

## Data Storage
Student records are saved in a file named `student.dat` and can be loaded when the application starts.

## Project Objective
To understand and implement linked lists, pointers, dynamic memory allocation, modular programming, searching, sorting, and file handling in C.
