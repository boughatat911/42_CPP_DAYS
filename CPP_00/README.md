# 42 C++ Module - Fundamentals

## Overview
This project is part of the 42 school curriculum and introduces fundamental C++ programming concepts through three practical exercises. It's designed to teach object-oriented programming, C++ syntax, and standard library usage.

## What You'll Learn

### 🎯 Core Learning Objectives
- **Object-Oriented Programming (OOP)** fundamentals
- **C++ syntax** and basic language features
- **Standard Library** usage and best practices
- **Memory management** concepts
- **Class design** and encapsulation
- **Static members** and advanced OOP features

---

## Exercise Breakdown

### 📢 Exercise 00: Megaphone
**What it does:** Converts command-line arguments to uppercase

**Key Concepts Learned:**
- **Command-line arguments**: `int main(int ac, char **av)`
- **Character manipulation**: Converting lowercase to uppercase
- **Basic I/O**: `std::cout` for output
- **Control structures**: `if`, `while` loops
- **Array indexing**: Accessing string characters

**C++ Terminology:**
- `argc` (argument count): Number of command-line arguments
- `argv` (argument vector): Array of strings containing the arguments
- **ASCII manipulation**: Converting characters using ASCII values (`'a'` to `'A'` = -32)

### 📞 Exercise 01: PhoneBook
**What it does:** A contact management system with ADD, SEARCH, and EXIT commands

**Key Concepts Learned:**
- **Classes and Objects**: Creating `Contact` and `PhoneBook` classes
- **Encapsulation**: Private members with public getters/setters
- **Constructor/Destructor**: Object lifecycle management
- **String handling**: `std::string` usage
- **User input**: `std::getline()` for reading input
- **Array management**: Fixed-size arrays for contacts

**C++ Terminology:**
- **Class**: Blueprint for creating objects
- **Object**: Instance of a class
- **Encapsulation**: Hiding internal data (private members)
- **Getter/Setter**: Methods to access private data
- **Constructor**: Special method called when object is created
- **Member variables**: Data belonging to a class
- **Member functions**: Methods belonging to a class

### 🏦 Exercise 02: Account Management
**What it does:** A banking system with deposit/withdrawal functionality

**Key Concepts Learned:**
- **Static members**: Class-level variables shared by all instances
- **STL containers**: `std::vector` usage
- **STL algorithms**: `std::for_each`, `std::mem_fun_ref`
- **Iterators**: Traversing containers
- **Pair containers**: `std::pair` for combining data
- **Advanced OOP**: Static methods and class-level operations

**C++ Terminology:**
- **Static members**: Variables/methods shared by all class instances
- **STL (Standard Template Library)**: Collection of C++ template classes
- **Container**: Data structure that holds other objects
- **Iterator**: Object that points to elements in a container
- **Template**: Generic programming feature
- **Scope resolution operator**: `::` to access class members

---

## Essential C++ Concepts Explained

### ⚠️ 42 Coding Standards
In 42 school projects, certain practices are **FORBIDDEN**:
- ❌ `using namespace std;` - Always use `std::` prefix
- ❌ `#include <bits/stdc++.h>` - Include only necessary headers
- ❌ Global variables - Use local variables and class members
- ❌ Friend functions - Avoid unless absolutely necessary
- ❌ C-style arrays in C++ - Use `std::vector` or `std::array`

### 📅 C++98 Standard Compliance
**CRITICAL**: All code must follow the **C++98 standard**:
- ❌ No C++11 features (auto, range-based loops, nullptr, etc.)
- ❌ No C++14 features (auto return types, generic lambdas, etc.)
- ❌ No C++17 features (structured bindings, if constexpr, etc.)
- ❌ No C++20 features (concepts, ranges, etc.)
- ✅ Use only C++98-compliant syntax and features

#### What C++98 Means for Beginners:
**C++98** is the first standardized version of C++ (released in 1998). It's intentionally limited to teach fundamental concepts without modern shortcuts.

**✅ C++98 Allowed:**
```cpp
// Traditional loops
for (int i = 0; i < 10; i++) { }

// Explicit type declarations
std::string name = "Hello";
int number = 42;

// Traditional iterators
std::vector<int>::iterator it;
for (it = vec.begin(); it != vec.end(); ++it) { }
```

**❌ C++11+ Forbidden:**
```cpp
// NO: auto keyword
auto name = "Hello";  // ❌ C++11 feature

// NO: Range-based loops
for (auto item : container) { }  // ❌ C++11 feature

// NO: nullptr
int* ptr = nullptr;  // ❌ C++11 feature (use NULL instead)

// NO: Lambda functions
auto func = []() { };  // ❌ C++11 feature
```

### 🔧 Basic Syntax
```cpp
#include <iostream>  // Preprocessor directive
// Note: using namespace std; is FORBIDDEN in 42 projects
// Always use std:: prefix for standard library elements
```

### 🏗️ Classes and Objects
```cpp
class MyClass {
private:
    int privateData;    // Only accessible within class
    
public:
    MyClass() { }       // Constructor
    ~MyClass() { }      // Destructor
    void publicMethod(); // Public interface
};

// Usage (42 style - always use std:: prefix)
int main() {
    MyClass obj;
    std::cout << "Hello World" << std::endl;
    return 0;
}
```

### 📦 Encapsulation
- **Private**: Data/methods only accessible within the class
- **Public**: Data/methods accessible from outside the class
- **Protected**: Accessible by derived classes (inheritance)

### 🎯 Static Members
```cpp
class Account {
    static int totalAccounts;  // Shared by all instances
    static void displayInfo(); // Class-level method
};
```

### 📚 Standard Library
- **`std::cout`**: Console output
- **`std::cin`**: Console input
- **`std::string`**: String handling
- **`std::vector`**: Dynamic array
- **`std::pair`**: Container for two elements

### 🔍 Scope Resolution
- **`::`**: Access class members or namespace elements
- **`std::cout`**: Access `cout` from `std` namespace
- **`MyClass::method()`**: Access static method

---

## Key Programming Principles

### 🎯 Object-Oriented Programming (OOP)
1. **Encapsulation**: Hide internal implementation
2. **Abstraction**: Simplify complex operations
3. **Inheritance**: Create new classes from existing ones
4. **Polymorphism**: Same interface, different implementations

### 🧠 Memory Management
- **Stack**: Automatic memory management for local variables
- **Heap**: Manual memory management (covered in later modules)
- **RAII**: Resource Acquisition Is Initialization

### 📝 Best Practices
- Use meaningful variable names
- Keep functions small and focused
- Use const when data shouldn't change
- Prefer references over pointers when possible
- Use standard library containers

---

## Common C++ Terminology

| Term | Definition |
|------|------------|
| **Class** | Blueprint for creating objects |
| **Object** | Instance of a class |
| **Method** | Function belonging to a class |
| **Member** | Variable or function in a class |
| **Constructor** | Special method called when object is created |
| **Destructor** | Special method called when object is destroyed |
| **Static** | Belongs to class, not individual objects |
| **Namespace** | Container for identifiers |
| **Header** | File containing class declarations |
| **Implementation** | File containing method definitions |

---

## How to Compile and Run

**Important**: All code must compile with C++98 standard:
```bash
# Compile with C++98 standard
c++ -std=c++98 -Wall -Wextra -Werror *.cpp -o program
```

### Exercise 00 (Megaphone)
```bash
cd ex00
make
./megaphone "hello world"
# Output: HELLO WORLD
```

### Exercise 01 (PhoneBook)
```bash
cd ex01
make
./phonebook
# Interactive program with ADD/SEARCH/EXIT commands
```

### Exercise 02 (Account)
```bash
cd ex02
make
./account
# Runs banking simulation with deposits/withdrawals
```

---

## What This Project Teaches You

### 🎓 Fundamental Skills
- **Problem-solving**: Breaking down complex problems into manageable pieces
- **Code organization**: Structuring code with classes and functions
- **User interaction**: Creating interactive programs
- **Data management**: Storing and manipulating information

### 🚀 Advanced Concepts
- **Static programming**: Understanding class-level vs instance-level data
- **STL usage**: Leveraging standard library for common tasks
- **Memory efficiency**: Understanding object lifecycle
- **Code reusability**: Writing maintainable, modular code

### 🎯 Real-World Applications
- **Contact management**: Similar to phone apps
- **Banking systems**: Real-world financial software
- **Data processing**: Converting and manipulating information
- **User interfaces**: Interactive command-line programs

---

## Next Steps

After completing this module, you'll be ready for:
- **Memory management** (pointers, dynamic allocation)
- **Inheritance and polymorphism**
- **Templates and generic programming**
- **Exception handling**
- **File I/O and streams**

This foundation in C++ fundamentals will prepare you for more advanced topics and real-world programming challenges!
