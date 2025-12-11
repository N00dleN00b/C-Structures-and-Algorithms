```markdown
# C Programming: Arrays, Structures, and Linked Lists

A systems programming project demonstrating low-level memory management and data structure implementation in C.

## Overview

This project showcases fundamental C programming concepts through three interconnected components: dynamic array manipulation, custom data structures for cybersecurity vulnerability tracking, and linked list implementation with manual memory management.

## Implementation Components

### Array Manipulation Module

Implements dynamic array operations with pointer arithmetic and memory address tracking:

- Creates a 5-element integer array with corresponding pointer array
- Displays array values alongside their memory addresses
- Implements `inc_arr()` function for in-place array modification with configurable increment values
- Demonstrates pass-by-reference semantics in C

### CVE Data Structure

Custom struct implementation for tracking Common Vulnerabilities and Exposures (CVE) entries:

**Structure Definition:**
- CVSS severity score (float)
- CVE identifier string (16 characters max)
- Vulnerability description (101 characters max)

**Core Functions:**
- `create_cve()`: Instantiates CVE structs with input validation and boundary checking
- `print_cve()`: Formatted output display for CVE records

**Features:**
- Automatic string truncation for oversized inputs
- Error reporting for boundary violations
- Null-terminator handling for safe string operations

### Linked List Implementation

Custom single-linked list with manual memory management, demonstrating fundamental data structure operations:

**Node Structure:**
- Integer payload value
- Next node pointer

**API Functions:**
- `create_node(int value)`: Dynamic node allocation and initialization
- `insert_node(Node* head, Node* new_node)`: Tail insertion with pointer traversal
- `print_list(Node* head)`: Sequential list traversal and display
- `free_list(Node* head)`: Complete memory deallocation to prevent leaks

## Build Instructions

**Array and Struct Module:**
```bash
gcc -o c_structs_arrays c_structs_arrays.c
./c_structs_arrays
```

**Linked List Module:**
```bash
gcc -o linked_list_main main.c linked_list.c
./linked_list_main
```

## Technical Highlights

- Direct memory manipulation and pointer arithmetic
- Input validation with boundary enforcement
- Manual memory management (malloc/free)
- Modular code organization with header files
- Production-grade error handling

## Output Verification

Program output has been validated against reference implementations. Memory addresses will vary between executions due to ASLR (Address Space Layout Randomization), but all values and formatting match specification exactly.
```
