# CPP Module 07 - Templates Fundamentals & Learning Guide

## 📚 Table of Contents
1. [What are C++ Templates?](#what-are-c-templates)
2. [Core Concepts Learned in This Module](#core-concepts-learned)
3. [Function Templates](#function-templates)
4. [Class Templates](#class-templates)
5. [Template Compilation Model](#template-compilation-model)
6. [Common Pitfalls and Solutions](#common-pitfalls)
7. [What You Should Understand After This Project](#what-you-should-understand)
8. [Preparing for Evaluation](#preparing-for-evaluation)
9. [Advanced Topics to Explore Next](#advanced-topics)
10. [Practice Questions](#practice-questions)

---

## What are C++ Templates?

### Definition
Templates are a C++ feature that allows you to write **generic, reusable code** that works with any data type. Instead of writing the same function/class multiple times for different types, you write it once as a template.

### The Problem Templates Solve

**Without Templates:**
```cpp
int max(int a, int b) { return (a > b) ? a : b; }
float max(float a, float b) { return (a > b) ? a : b; }
double max(double a, double b) { return (a > b) ? a : b; }
std::string max(std::string a, std::string b) { return (a > b) ? a : b; }
// ... repeat for every type!
```

**With Templates:**
```cpp
template <typename T>
T max(T a, T b) { return (a > b) ? a : b; }
// Works with ANY type that has operator>
```

### Key Benefits
1. **Code Reusability** - Write once, use with any type
2. **Type Safety** - Compile-time type checking
3. **Performance** - No runtime overhead (unlike void* or inheritance)
4. **Maintainability** - Single source of truth

---

## Core Concepts Learned in This Module

### 1. Function Templates (Exercise 00)

**What you implemented:**
- `swap()` - Generic swap function
- `min()` - Returns smaller value
- `max()` - Returns larger value

**Key Concept:**
```cpp
template <typename T>
void swap(T& a, T& b) {
    T tmp = a;
    a = b;
    b = tmp;
}
```

**How it works:**
1. Compiler sees `swap(x, y)` where `x` and `y` are `int`
2. Compiler **generates** a new function: `void swap(int& a, int& b)`
3. This happens at **compile-time**, not runtime
4. Each type gets its own specialized version

**Important:** The template itself is NOT code - it's a **blueprint** for code generation.

---

### 2. Template Instantiation

**Explicit Instantiation:**
```cpp
iter(arr, 5, printElement<int>);  // Explicitly tell compiler T = int
```

**Implicit Instantiation (Type Deduction):**
```cpp
int a = 5, b = 10;
::swap(a, b);  // Compiler deduces T = int from arguments
```

**Two-Phase Compilation:**
1. **Phase 1:** Template syntax checking (when template is defined)
2. **Phase 2:** Type-specific compilation (when template is instantiated)

---

### 3. Template Function Pointers (Exercise 01)

**What you implemented:**
```cpp
template <typename T>
void iter(T* arr, const int& n, void (*func)(T& x)) {
    for (int i = 0; i < n; i++)
        func(arr[i]);
}
```

**Key Learning:**
- Function pointers can be part of template parameters
- Need **two overloads** for const and non-const arrays
- Template type `T` can be deduced from function pointer signature

**Why two overloads?**
```cpp
// For non-const arrays and functions that modify elements
template <typename T>
void iter(T* arr, const int& n, void (*func)(T& x));

// For const arrays and functions that only read elements
template <typename T>
void iter(const T* arr, const int& n, void (*func)(const T& x));
```

This provides **const-correctness** - you can't accidentally modify a const array.

---

### 4. Class Templates (Exercise 02)

**What you implemented:**
```cpp
template <typename T>
class Array {
private:
    T* arr;
    size_t s;
public:
    Array();                          // Default constructor
    Array(unsigned int n);            // Parametric constructor
    Array(const Array& other);        // Copy constructor
    Array& operator=(const Array& other);  // Assignment operator
    ~Array();                         // Destructor
    T& operator[](size_t index);      // Subscript operator
    size_t size() const;              // Size getter
};
```

**Key Concepts:**

#### a) Orthodox Canonical Form with Templates
Every template class should have:
1. Default constructor
2. Copy constructor (deep copy!)
3. Assignment operator (deep copy + exception safety!)
4. Destructor

#### b) Dynamic Memory Management
```cpp
Array(unsigned int n) {
    arr = new T[n]();  // () ensures default initialization
    s = n;
}

~Array() {
    delete[] arr;  // Must use delete[] for arrays
}
```

#### c) Deep Copy vs Shallow Copy

**Shallow Copy (WRONG):**
```cpp
Array(const Array& other) {
    arr = other.arr;  // Both point to same memory!
    s = other.s;
}
// When one object is destroyed, the other has dangling pointer!
```

**Deep Copy (CORRECT):**
```cpp
Array(const Array& other) {
    arr = new T[other.s];  // Allocate NEW memory
    for (size_t i = 0; i < other.s; i++)
        arr[i] = other.arr[i];  // Copy values
    s = other.s;
}
```

#### d) Exception-Safe Assignment Operator

**The Problem:**
```cpp
Array& operator=(const Array& other) {
    if (this != &other) {
        delete[] arr;           // Old memory deleted
        arr = new T[other.s];   // What if this throws?
                                // arr is now dangling!
    }
    return *this;
}
```

**The Solution (Copy-and-Swap Idiom):**
```cpp
Array& operator=(const Array& other) {
    if (this != &other) {
        T* temp = new T[other.s];  // Allocate first
        for (size_t i = 0; i < other.s; i++)
            temp[i] = other.arr[i];
        
        delete[] arr;      // Only delete after success
        arr = temp;        // Assign new pointer
        s = other.s;
    }
    return *this;
}
```

**Why this matters:**
- If `new` throws, original object remains valid
- This is called the **Strong Exception Guarantee**

#### e) Const-Correctness with operator[]

```cpp
// For non-const objects (can modify)
T& operator[](size_t index) {
    if (index >= s)
        throw std::exception();
    return arr[index];
}

// For const objects (read-only)
const T& operator[](size_t index) const {
    if (index >= s)
        throw std::exception();
    return arr[index];
}
```

**Usage:**
```cpp
Array<int> arr(5);
arr[0] = 42;           // Uses non-const version

const Array<int> constArr(arr);
int x = constArr[0];   // Uses const version
// constArr[0] = 42;   // Compilation error - can't modify const
```

---

## Template Compilation Model

### Why Templates are in Header Files

**Normal C++ compilation:**
```
file.cpp --> compile --> file.o --> link --> executable
```

**Template compilation:**
```
template.hpp -----> (included in multiple .cpp files)
                    |
                    v
                Each .cpp file generates its own instantiations
                    |
                    v
                Linker removes duplicates
```

**The Rule:** Template definitions must be visible where they're used.

**Why?**
- Compiler needs to see the template code to generate type-specific versions
- Templates are NOT code - they're recipes for code
- Each translation unit that uses a template needs the recipe

### Common Compilation Error:
```cpp
// header.hpp
template <typename T>
class MyClass {
    void foo();  // Declaration only
};

// header.cpp
template <typename T>
void MyClass<T>::foo() { }  // Definition here

// main.cpp
#include "header.hpp"
MyClass<int> obj;
obj.foo();  // LINKER ERROR - definition not found!
```

**Solution:** Keep template definitions in header files.

---

## Common Pitfalls and Solutions

### 1. Forgetting to Use `delete[]` Instead of `delete`

**Wrong:**
```cpp
T* arr = new T[10];
delete arr;  // WRONG - undefined behavior!
```

**Correct:**
```cpp
T* arr = new T[10];
delete[] arr;  // Correct - uses array delete
```

### 2. Shallow Copy in Copy Constructor

**Symptom:** Program crashes when object goes out of scope.

**Fix:** Always allocate new memory and copy values.

### 3. Not Checking for Self-Assignment

**Wrong:**
```cpp
Array& operator=(const Array& other) {
    delete[] arr;
    arr = new T[other.s];  // If this == &other, disaster!
    // other.arr is already deleted!
}
```

**Correct:**
```cpp
Array& operator=(const Array& other) {
    if (this != &other) {  // Always check!
        // ... rest of code
    }
    return *this;
}
```

### 4. Using `size_t` Incorrectly with Comparisons

**Problem:**
```cpp
size_t index;
if (index < 0)  // ALWAYS FALSE - size_t is unsigned!
```

**Solution:**
```cpp
if (index >= s)  // Only check upper bound
```

### 5. Template Type Deduction Issues

**Problem:**
```cpp
template <typename T>
void func(T x) { }

func(5);      // T = int
func(5.0);    // T = double
func(5.0f);   // T = float

// What about this?
func(5, 5.0); // ERROR - ambiguous types!
```

**Solution:** Use explicit template parameters when needed:
```cpp
func<double>(5, 5.0);
```

---

## What You Should Understand After This Project

### ✅ Fundamental Concepts

1. **What are templates and why use them?**
   - Generic programming
   - Code reusability
   - Type safety
   - Zero runtime overhead

2. **How template instantiation works**
   - Compile-time code generation
   - Type deduction
   - Explicit vs implicit instantiation

3. **Function templates**
   - Template parameters
   - Type deduction from arguments
   - Template specialization basics

4. **Class templates**
   - Template class definition
   - Member function implementation
   - Constructor and destructor with templates

5. **Memory management with templates**
   - Dynamic allocation (new/delete)
   - Deep copy vs shallow copy
   - Exception safety

6. **Const-correctness**
   - Const member functions
   - Const overloads
   - Why const matters

---

### ✅ Practical Skills

1. **Can you write a generic function?**
   ```cpp
   template <typename T>
   T add(T a, T b) { return a + b; }
   ```

2. **Can you write a generic class?**
   ```cpp
   template <typename T>
   class Container {
       T* data;
       size_t size;
       // ...
   };
   ```

3. **Can you implement deep copy?**
   - Allocate new memory
   - Copy values, not pointers
   - Handle self-assignment

4. **Can you make code exception-safe?**
   - Allocate before deleting
   - Use RAII (Resource Acquisition Is Initialization)
   - Maintain invariants

5. **Can you debug template errors?**
   - Read compiler error messages
   - Understand instantiation errors
   - Fix type mismatches

---

## Preparing for Evaluation

### Questions You Might Be Asked

#### Basic Questions:

**Q: What is a template?**
A: A template is a blueprint for creating generic functions or classes that work with any data type. The compiler generates type-specific code at compile-time.

**Q: Why are templates in header files?**
A: Because the compiler needs to see the template definition to generate type-specific code. Templates are not compiled code - they're recipes for generating code.

**Q: What's the difference between `delete` and `delete[]`?**
A: `delete` is for single objects, `delete[]` is for arrays. Using the wrong one causes undefined behavior.

**Q: What's deep copy vs shallow copy?**
A: Shallow copy copies pointer values (both objects share same memory). Deep copy allocates new memory and copies the actual data (independent objects).

#### Intermediate Questions:

**Q: Why do you need two overloads of `iter`?**
A: One for const arrays (can't modify elements) and one for non-const arrays (can modify elements). This provides const-correctness.

**Q: Why allocate before deleting in assignment operator?**
A: If allocation fails and throws, the original object remains valid. This provides the strong exception guarantee - either the operation succeeds completely or the object is unchanged.

**Q: Why check `this != &other` in assignment operator?**
A: To prevent self-assignment bugs. If you delete `arr` when `this == &other`, you're deleting the memory you're about to copy from!

#### Advanced Questions:

**Q: Can you explain template instantiation?**
A: When you use a template with a specific type, the compiler generates a complete function/class for that type. This happens at compile-time. Each unique type gets its own instantiation.

**Q: What happens if you try to use a template with a type that doesn't support required operations?**
A: Compilation error. For example, if `max(a, b)` requires `operator>`, using it with a type that doesn't have `operator>` will fail to compile.

**Q: How does the compiler deduce template types?**
A: From function arguments. For `template<typename T> void func(T x)`, calling `func(5)` deduces `T = int`. The compiler matches argument types to template parameters.

---

### Code Modifications You Should Be Able to Do

During evaluation, you might be asked to:

1. **Add a new template function**
   ```cpp
   template <typename T>
   T average(T a, T b) {
       return (a + b) / 2;
   }
   ```

2. **Add a new member function to Array**
   ```cpp
   template <typename T>
   void Array<T>::fill(const T& value) {
       for (size_t i = 0; i < s; i++)
           arr[i] = value;
   }
   ```

3. **Fix a bug** (like forgetting deep copy)

4. **Add bounds checking** or other validation

5. **Explain why code would/wouldn't compile**

---

## Advanced Topics to Explore Next

After mastering this module, explore these topics:

### 1. Template Specialization
```cpp
// Generic template
template <typename T>
class Container { /* ... */ };

// Specialization for specific type
template <>
class Container<bool> { /* Different implementation */ };
```

### 2. Template Metaprogramming
```cpp
template <int N>
struct Factorial {
    static const int value = N * Factorial<N-1>::value;
};

template <>
struct Factorial<0> {
    static const int value = 1;
};
// Factorial<5>::value computed at compile-time!
```

### 3. Variadic Templates (C++11)
```cpp
template <typename... Args>
void print(Args... args) {
    // Print any number of arguments
}
```

### 4. SFINAE (Substitution Failure Is Not An Error)
```cpp
template <typename T>
typename std::enable_if<std::is_integral<T>::value, T>::type
foo(T t) {
    // Only works for integral types
}
```

### 5. Concepts (C++20)
```cpp
template <typename T>
concept Addable = requires(T a, T b) {
    { a + b } -> std::same_as<T>;
};

template <Addable T>
T add(T a, T b) { return a + b; }
```

### 6. Template Template Parameters
```cpp
template <typename T, template <typename> class Container>
class Wrapper {
    Container<T> data;
};
```

### 7. CRTP (Curiously Recurring Template Pattern)
```cpp
template <typename Derived>
class Base {
    void interface() {
        static_cast<Derived*>(this)->implementation();
    }
};

class Derived : public Base<Derived> {
    void implementation() { /* ... */ }
};
```

---

## Practice Questions

### Level 1: Basic Understanding

1. Write a template function that returns the absolute value of a number
2. Write a template function that prints any value to std::cout
3. Explain why this won't compile:
   ```cpp
   template <typename T>
   T max(T a, T b) { return (a > b) ? a : b; }
   
   std::complex<double> c1(1, 2), c2(3, 4);
   max(c1, c2);  // Why error?
   ```

### Level 2: Intermediate

4. Implement a template function `contains` that checks if an array contains a value
5. What's wrong with this code?
   ```cpp
   template <typename T>
   class Array {
       T* data;
       ~Array() { delete data; }  // Bug?
   };
   ```

6. Why do you need both const and non-const operator[]?

### Level 3: Advanced

7. Implement exception-safe swap function for your Array class
8. Explain the "Rule of Three" and why it's important for templates
9. How would you implement a template Stack class?

### Answers

**1. Absolute value:**
```cpp
template <typename T>
T abs(T x) {
    return (x < 0) ? -x : x;
}
```

**2. Print function:**
```cpp
template <typename T>
void print(const T& value) {
    std::cout << value << std::endl;
}
```

**3. Error reason:**
`std::complex` doesn't have `operator>`. Templates require the type to support all operations used in the template.

**4. Contains function:**
```cpp
template <typename T>
bool contains(const T* arr, size_t size, const T& value) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == value)
            return true;
    }
    return false;
}
```

**5. Bug:**
Should use `delete[] data` because it was allocated with `new[]`.

**6. Const operator[]:**
- Non-const version allows modification: `arr[0] = 5;`
- Const version only allows reading: `int x = constArr[0];`
- Without const version, can't use operator[] on const objects

**7. Exception-safe swap:**
```cpp
template <typename T>
void Array<T>::swap(Array<T>& other) {
    std::swap(arr, other.arr);
    std::swap(s, other.s);
}
```

**8. Rule of Three:**
If a class needs one of: destructor, copy constructor, or copy assignment operator, it probably needs all three. This is because they all deal with resource management.

**9. Template Stack:**
```cpp
template <typename T>
class Stack {
private:
    T* data;
    size_t capacity;
    size_t top;
public:
    Stack(size_t cap = 100) : capacity(cap), top(0) {
        data = new T[capacity];
    }
    ~Stack() { delete[] data; }
    void push(const T& value) {
        if (top >= capacity)
            throw std::exception();
        data[top++] = value;
    }
    T pop() {
        if (top == 0)
            throw std::exception();
        return data[--top];
    }
    bool empty() const { return top == 0; }
    size_t size() const { return top; }
};
```

---

## Final Checklist for Evaluation

### Before Your Evaluation:

- [ ] Understand what templates are and why they exist
- [ ] Can explain template instantiation
- [ ] Know the difference between deep and shallow copy
- [ ] Understand why templates are in headers
- [ ] Can explain exception safety in assignment operator
- [ ] Know why `delete[]` is needed for arrays
- [ ] Understand const-correctness
- [ ] Can implement a simple template function on the spot
- [ ] Can explain each line of your code
- [ ] Know common pitfalls and how to avoid them

### During Evaluation - Be Ready To:

1. Explain your design choices
2. Modify your code (add function, fix bug)
3. Explain why certain code would/wouldn't compile
4. Discuss memory management
5. Explain template error messages
6. Compare templates to other approaches (inheritance, void*)

---

## Key Takeaways

### The Three Big Ideas:

1. **Templates = Generic Programming**
   - Write code once, use with any type
   - Compile-time code generation
   - Type safety without sacrificing performance

2. **Resource Management is Critical**
   - Deep copy for dynamic memory
   - Exception safety (allocate before deleting)
   - RAII principle (destructor cleans up)

3. **Const-Correctness Matters**
   - Const functions for read-only operations
   - Const overloads for flexibility
   - Prevents accidental modifications

### Remember:

- Templates are powerful but require careful design
- Memory management with templates needs extra attention
- Exception safety is not optional
- Const-correctness makes code safer and more flexible
- Understanding compilation model prevents mysterious errors

**Good luck with your evaluation! 🚀**

---

*This guide was created for CPP Module 07 to help you understand not just what you implemented, but why and how it works.*
