# ctree

A lightweight command-line directory tree viewer written in modern C++.

ctree recursively displays the contents of a directory in a tree-like structure, similar to the tree command. The project focuses on modern C++ features, filesystem traversal, command-line argument parsing, recursion, and clean project organization.

## Features
- Recursive directory traversal
- Tree-style output using UTF-8 characters
- Directory-first sorting
- Alphabetical sorting
- Configurable maximum depth
- Display directories only
- Custom target path
- Command-line argument parsing
- Windows UTF-8 console support
- Built with CMake
- Written using modern C++ and the standard library

## Demo

![ctree demo](assets/screenshot.png)

### Example
```
Wallpaper
├── Brian Thanks
│   ├── New folder
│   │
│   └── Original.png
│
├── Desktop
│   ├── 1.jpg
│   ├── 1212315.jpg
│   └── wallpaper.jpg
│
└── Logo
    ├── Modern.jpg
    └── Monogram.jpg
```

Usage
```
ctree [path] [options]
```


If no path is provided, ctree uses the current **working directory**.

#### Display the current directory
```
ctree
```

#### Display a specific directory
```
ctree D:\Projects
```

#### Limit tree depth
```
ctree --depth 2
```

Or:
```
ctree D:\Projects --depth 3
```

#### Show directories only
```
ctree --dirs
```
Project Structure

#### Implementation Notes

Building

Configure the project:
```
cmake -S . -B build
```

Build:
```
cmake --build build
```
Requirements

- C++20 compatible compiler
- CMake
- A compiler with std::filesystem support

This project was built as a practical exercise while learning modern C++. Its goal is to apply core language and standard library concepts in a small but complete command-line application.

The project covers:

Classes and object-oriented design
Header and source file separation
Constructors and member initialization
const correctness
Recursion
Standard library containers and algorithms
Filesystem operations
Command-line argument parsing
CMake-based project structure
Future Improvements