# C Programming Practice

A comprehensive collection of C programs documenting learning progression from fundamentals to advanced concepts. This repository serves as a reference for C programming techniques, algorithms, and best practices.

## Overview

This repository contains extensive C practice code organized by difficulty level and topic. It covers fundamental language features, standard library usage, memory management, and practical algorithm implementations. Ideal for learning C programming through hands-on examples.

## Tech Stack

- **Language**: C (C99 standard and later)
- **Compiler**: GCC (gcc)
- **Build System**: Direct compilation with gcc

## Topics Covered

### Fundamental Concepts
- **Data Types**: int, float, double, char, bool
- **Variables**: Declaration, initialization, scope
- **Operators**: Arithmetic, logical, comparison, bitwise
- **Control Flow**: if-else, switch, loops (for, while, do-while)
- **Input/Output**: printf, scanf, getchar, putchar

### Arrays and Strings
- **Arrays**: 1D and 2D arrays, array operations
- **Strings**: Character arrays, string functions
- **String Library**: strlen, strcpy, strcmp, strcat
- **String Manipulation**: Parsing, searching, modifying

### Functions and Scope
- **Function Definition**: Parameters, return values
- **Parameter Passing**: By value, by reference with pointers
- **Local and Global Scope**: Variable visibility
- **Standard Library Functions**: math.h, string.h, stdlib.h

### Pointers and Memory Management
- **Pointers**: Declaration, dereferencing, pointer arithmetic
- **Dynamic Memory**: malloc, calloc, realloc, free
- **Memory Leaks**: Prevention and debugging
- **Pointer Usage**: Arrays of pointers, function pointers

### Advanced Topics
- **Structures**: Struct definition, usage, nesting
- **Typedef**: Type aliases and custom types
- **File I/O**: fopen, fclose, fread, fwrite
- **Algorithms**: Sorting, searching, mathematical computations

### Algorithms and Patterns
- **Sorting**: Bubble sort, selection sort, insertion sort, quicksort
- **Searching**: Linear search, binary search
- **Mathematics**: Prime numbers, fibonacci, factorial, GCD
- **String Algorithms**: Pattern matching, string manipulation
- **Data Processing**: Array operations, transformations

## Repository Structure

Programs are organized by difficulty and topic:

- **Beginner** - Fundamental C concepts and operations
- **Intermediate** - Arrays, strings, functions, pointers
- **Advanced** - Structures, file I/O, complex algorithms
- **pastpapers** - Past exam problems and solutions

## Compilation

### Compile a single file:
```bash
gcc -o program_name program.c
```

### Compile with warnings enabled:
```bash
gcc -Wall -Wextra -std=c99 -o program_name program.c
```

### Compile and link with math library:
```bash
gcc -Wall -lm -o program_name program.c
```

### Run the compiled program:
```bash
./program_name
```

## Usage Examples

### Basic Program
```bash
gcc -o hello hello.c
./hello
```

### Array Operations
```bash
gcc -o array_demo array.c
./array_demo
```

### String Processing
```bash
gcc -o string_ops string.c
./string_ops
```

### Sorting Algorithm
```bash
gcc -Wall -o sort sort.c
./sort
```

## Key Concepts Demonstrated

### Variables and Data Types
- Integer types (int, short, long)
- Floating point (float, double)
- Character and string handling
- Type conversions and casting

### Arrays and Strings
- Single and multi-dimensional arrays
- String operations and manipulation
- Character-by-character processing
- Array algorithms

### Control Flow
- Conditional execution (if, else, switch)
- Looping constructs (for, while, do-while)
- Loop control (break, continue)
- Nested control structures

### Functions
- Function declaration and definition
- Parameter passing mechanisms
- Return values and exit codes
- Recursive functions

### Pointers and Memory
- Pointer declaration and usage
- Dynamic memory allocation
- Pointer arithmetic
- Arrays of pointers
- Strings as character pointers

### Structures
- Struct definition and initialization
- Member access (dot operator)
- Pointer to structs (arrow operator)
- Typedef for cleaner code

## Prerequisites

- GCC compiler (any recent version)
- Basic understanding of programming concepts
- Linux or Windows environment with compiler support
- Text editor or IDE

## Compilation Checklist

Before submitting or using programs:
- [ ] Compiles without errors with `-Wall -Wextra`
- [ ] No compiler warnings
- [ ] Runs without segmentation faults
- [ ] Produces correct output
- [ ] No memory leaks (use valgrind to check)
- [ ] Follows C best practices

## Learning Path

1. **Start**: Basic I/O, operators, control flow
2. **Next**: Arrays, strings, functions
3. **Progress**: Pointers, dynamic memory, structures
4. **Advanced**: Algorithms, file I/O, complex problems
5. **Challenge**: Combine concepts in larger programs

## Common C Patterns

### Standard Loop Pattern
```c
for (int i = 0; i < n; i++) {
    printf("%d ", array[i]);
}
```

### Dynamic Array
```c
int* arr = (int*) malloc(n * sizeof(int));
// ... use array ...
free(arr);
```

### Function with Pointer Parameter
```c
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
```

### Struct Definition
```c
struct Point {
    int x, y;
};

struct Point p = {10, 20};
```

## Debugging Tips

### Using GDB (GNU Debugger)
```bash
gcc -g -o program program.c        # Compile with debug symbols
gdb ./program
(gdb) run
(gdb) print variable_name
(gdb) step
(gdb) continue
```

### Memory Checking with Valgrind
```bash
valgrind --leak-check=full ./program
```

### Common Errors
- **Segmentation fault**: Check pointer dereferences, array bounds
- **Memory leak**: Ensure all malloc calls have corresponding free
- **Wrong output**: Review algorithm logic and test cases
- **Infinite loop**: Check loop termination conditions

## Resources

- [GNU C Library Reference](https://www.gnu.org/software/libc/manual/)
- [C Reference](https://en.cppreference.com/w/c)
- [C Tutorial](https://www.tutorialspoint.com/cprogramming/)
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language) by K&R

## License

MIT License - See LICENSE file for details

## Author

Fizaan Ali

