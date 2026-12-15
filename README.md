# C++ String Library Recreation

**McKendree University · Spring 2024 · Freshman Year**

A custom implementation of selected functionality from the C++ standard string library, developed to explore the underlying mechanics of string manipulation, dynamic memory allocation, and object-oriented programming.

## Overview

This project was completed during my freshman year at McKendree University. The objective was to develop a custom String class capable of performing common string operations using character arrays, pointers, and manually managed memory.

Building these operations from scratch provided practical experience with the underlying complexity of functionality typically abstracted by the C++ Standard Library.

## Features

- Multiple constructors and copy construction
- Dynamic memory allocation
- String concatenation and assignment
- Substring extraction and insertion
- String searching and comparison
- Character access and manipulation
- String reversal and palindrome detection
- Function and operator overloading
- Stream insertion and extraction

## Technical Concepts

- Object-oriented programming
- Pointer manipulation
- Heap memory management
- Character arrays and null termination
- Copy semantics
- Operator overloading
- Header and implementation file separation

## Project Structure

| File | Description |
|------|-------------|
| `String.h` | Class declaration and operator overloads |
| `String.cpp` | Core string functionality and implementation |
| `String_Library_Final.cpp` | Demonstration program and manual test cases |

## Compilation and Execution

Using a C++17-compatible compiler:

```bash
g++ -std=c++17 String_Library_Final.cpp String.cpp -o string_library
./string_library
```

Additional demonstration cases are included as commented sections within `String_Library_Final.cpp`.

## Project Status

This repository preserves the original May 2024 academic implementation.

The project was developed for educational purposes and contains known memory management and boundary-handling limitations. It is intended to demonstrate foundational C++ programming concepts rather than serve as a production-ready replacement for `std::string`.

## Future Improvements

- Memory safety analysis using AddressSanitizer
- Improved memory ownership and destructor handling
- Automated unit testing
- Boundary and exception handling
- Performance benchmarking against `std::string`

## Authors

- Nathan Weintraub
- James Ramey

McKendree University · May 2024

## License

Distributed under the MIT License. See `LICENSE` for details.
