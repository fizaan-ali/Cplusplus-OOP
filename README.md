# C++ Object-Oriented Programming

A comprehensive collection of Object-Oriented Programming (OOP) concepts and implementations in C++ for learning and practice.

## Overview

This repository contains practical implementations of core OOP principles and advanced C++ concepts. Each program demonstrates specific OOP patterns, design principles, and C++ features through clear, well-structured examples.

## Tech Stack

- **Language**: C++11 and later
- **Compiler**: g++ or clang++
- **Build System**: Direct compilation with g++

## Topics Covered

### Fundamental OOP Concepts
- **Classes and Objects**: Creating classes, member variables, member functions
- **Encapsulation**: Public, private, and protected access modifiers
- **Inheritance**: Single and multiple inheritance, method overriding
- **Polymorphism**: Virtual functions, pure virtual functions, abstract classes
- **Abstraction**: Abstract data types and interfaces

### Advanced C++ Features
- **Operator Overloading**: Custom operators for user-defined types
- **Exception Handling**: Try-catch blocks, custom exceptions, error management
- **File I/O**: Reading and writing files, stream operations
- **Templates**: Generic programming, template classes and functions
- **STL Containers**: Vectors, lists, maps, sets, and usage patterns
- **Smart Pointers**: Memory management with smart pointers
- **Lambda Functions**: Anonymous functions and functional programming

### Design Patterns
- **Constructors and Destructors**: Object lifecycle management
- **Copy Constructors**: Deep vs shallow copy semantics
- **Assignment Operators**: Copy assignment and move semantics
- **Const Correctness**: Proper use of const in member functions

## Repository Structure

The programs are organized by topic area:

- **Class fundamentals** - Basic class structure and usage
- **Inheritance examples** - Single and multiple inheritance
- **Polymorphism demos** - Virtual functions and overriding
- **Operator overloading** - Custom operator implementations
- **Exception handling** - Error handling patterns
- **File operations** - File I/O and data persistence
- **Template examples** - Generic programming patterns
- **Data structures** - Custom implementations of common structures

## Compilation

### Compile a single file:
```bash
g++ -o program_name program.cpp
```

### Compile with strict flags:
```bash
g++ -Wall -Wextra -std=c++11 -o program_name program.cpp
```

### Compile with optimization:
```bash
g++ -O2 -Wall -Wextra -std=c++11 -o program_name program.cpp
```

### Run the compiled program:
```bash
./program_name
```

## Usage Examples

### Basic OOP Example
```bash
g++ -o class_demo class_demo.cpp
./class_demo
```

### Exception Handling
```bash
g++ -o exception_handling exception_handling.cpp
./exception_handling
```

### Operator Overloading
```bash
g++ -o operator op_overload.cpp
./operator
```

### File I/O Operations
```bash
g++ -o file_io file.cpp
./file_io
```

## Key Concepts Demonstrated

### Encapsulation
- Private data members with public getter/setter methods
- Information hiding and data protection
- Maintaining internal consistency

### Inheritance
- Base classes and derived classes
- Constructor/Destructor chains
- Method overriding and virtual functions

### Polymorphism
- Static polymorphism (function overloading)
- Dynamic polymorphism (virtual functions)
- Base class pointers to derived objects

### Memory Management
- Stack vs Heap allocation
- Pointers and references
- Proper resource cleanup with destructors
- RAII principle

## Prerequisites

- G++ compiler (GCC 4.8 or later)
- Basic understanding of C++ syntax
- Knowledge of fundamental OOP concepts
- Understanding of memory management

## Compilation Checklist

Before submitting or using programs:
- [ ] Compiles without errors
- [ ] Compiles without warnings with `-Wall -Wextra`
- [ ] Runs without segmentation faults
- [ ] Handles input correctly
- [ ] Manages memory properly (no leaks)
- [ ] Follows C++ best practices

## Learning Resources

- [cppreference.com](https://cppreference.com/) - C++ reference
- [C++ Standard Library](https://en.cppreference.com/w/cpp/standard_library)
- [cplusplus.com tutorials](https://cplusplus.com/tutorials/)
- "A Tour of C++" by Bjarne Stroustrup
- "Effective C++" by Scott Meyers

## Building and Testing

All programs include compilation validation through GitHub Actions CI. The workflow compiles each C++ file with strict compiler flags to ensure code quality.

## Common Compilation Issues

**Multiple definition errors**: Ensure you're only compiling `.cpp` files, not including them
**Undefined reference errors**: Check that all function implementations are included
**Segmentation faults**: Review pointer usage and memory allocation/deallocation

## License

MIT License - See LICENSE file for details

## Author

Fizaan Ali
