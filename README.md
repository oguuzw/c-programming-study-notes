# C Programming - Study Code Repository

## About

This repository serves as a comprehensive collection of C programming examples and exercises created during my learning journey. It encompasses various fundamental concepts and implementations in computer science, including:

- **Data Structures**: Implementations of trees, linked lists (singly, doubly, circular), and basic algorithms
- **File Operations**: Examples of file I/O, text processing, and data persistence
- **Memory Management**: Extensive pointer usage and dynamic memory allocation
- **Bit Manipulation**: Bitwise operations and low-level programming concepts
- **Recursion**: Problem-solving using recursive approaches
- **Programming Fundamentals**: Basic to advanced C programming concepts

The code is organized into distinct categories, making it easier to find examples for specific topics. While these implementations are primarily for educational purposes, they demonstrate practical applications of theoretical concepts.

## Directory Structure

### 📁 calisma sorulari (Study Questions)
Practice examples grouped by fundamental topics:
- **agac/** - Tree data structure examples
- **bitsel islem/** - Bitwise operators and bit manipulation examples
- **cift yonlu bagli liste/** - Doubly linked list implementations
- **dosya islemleri/** and **dosya islemleri 2/** - File I/O operations
- **pointer/** - Pointer usage examples
- **recursive/** - Recursive function examples
- **TekYonlu_bagli_liste/** - Singly linked list examples
- **TekYonlu_dairesel_bagli_liste/** - Circular linked list implementation

### 📁 lab
Laboratory class exercises (`lab1.c` - `lab8.c`)

### 📁 odev (Assignments)
Solutions for homework assignments (`odev1.c` - `odev8.c`)

### 📁 pdt_vize (Midterm Prep)
Midterm exam preparation exercises (`1.c` - `5.c`)

## How to Run?

### Requirements
- GCC compiler (can be installed on Windows via MinGW or MSYS2)
- Visual Studio Code (recommended) or your preferred C IDE

### Compilation and Execution
To compile and run a C file in Windows PowerShell:

```powershell
# Compile
gcc filename.c -o filename.exe

# Run 
./filename.exe
```

If you're using Visual Studio Code:
1. Install the C/C++ extension
2. Install Code Runner extension (for easy execution)
3. Open file and press Ctrl+Alt+N to run

## Recommendations

### For Code Organization
- Add a brief README to each directory explaining its contents
- Collect commonly used functions in header files like `utils.h`
- Use meaningful naming conventions (e.g., `binary_tree_insert.c`)

### For Development Environment
- Add a `.gitignore` file:
  ```
  *.exe
  *.o
  tempCodeRunnerFile.c
  .vscode/
  ```
- Define build tasks in tasks.json for VS Code

## Note
These codes were written during the learning process and are for educational and reference purposes. Some examples might be incomplete or not optimized.

---
📝 Examples in each directory are written for topic review and practice purposes.