# CPP Module 02 - Exercise Checklist

## Overview
This module focuses on **Fixed-Point Numbers** and **Operator Overloading** in C++. You'll learn to implement a class that represents fixed-point numbers and overload various operators.

---

## Exercise 00: My First Class in Orthodox Canonical Form

### What Needs to Be Solved:
- [ ] Implement the **Orthodox Canonical Form** for the `Fixed` class
- [ ] Create a default constructor that initializes `fixed_point` to 0
- [ ] Implement a copy constructor
- [ ] Implement a copy assignment operator (with self-assignment check)
- [ ] Implement a destructor
- [ ] Implement `getRawBits()` member function (returns the raw value)
- [ ] Implement `setRawBits(int const raw)` member function (sets the raw value)
- [ ] Add debug messages in constructors/destructor to track object lifecycle
- [ ] Define static const member `bit = 8` (number of fractional bits)

### What to Learn:
- **Orthodox Canonical Form**: The standard C++ class structure with:
  - Default constructor
  - Copy constructor
  - Copy assignment operator
  - Destructor
- **Class member initialization**: Using initializer lists
- **Self-assignment protection**: Checking `this != &other` in assignment operator
- **Const correctness**: Using `const` for member functions that don't modify state
- **Static const members**: Defining static const members in the class
- **Access specifiers**: Understanding `private` vs `public` members

### What You Should Have Learned After Completing:
✅ Understanding of Orthodox Canonical Form and why it's important  
✅ How to properly implement copy semantics in C++  
✅ The difference between copy constructor and copy assignment operator  
✅ When constructors and destructors are called  
✅ How to access and modify private member variables through getter/setter methods  
✅ The concept of fixed-point number representation (stored as integer with fractional bits)

---

## Exercise 01: Towards a More Useful Fixed-Point Number Class

### What Needs to Be Solved:
- [ ] Implement constructor that takes an `int` parameter
  - Convert integer to fixed-point: `fixed_point = i << bit`
- [ ] Implement constructor that takes a `float` parameter
  - Convert float to fixed-point: `fixed_point = roundf(f * (1 << bit))`
- [ ] Implement `toFloat()` member function
  - Convert fixed-point to float: `return fixed_point / (float)(1 << bit)`
- [ ] Implement `toInt()` member function
  - Convert fixed-point to int: `return fixed_point >> bit`
- [ ] Overload the `operator<<` for output streams
  - Must be a **free function** (not a member function)
  - Should output the float representation using `toFloat()`
- [ ] Ensure all constructors from ex00 are still present and working

### What to Learn:
- **Type conversion constructors**: Converting from built-in types (int, float) to your class
- **Bit manipulation**: Understanding left shift (`<<`) and right shift (`>>`) operations
- **Fixed-point arithmetic**: How to represent fractional numbers using integers
  - Storing: multiply by 2^bit
  - Retrieving: divide by 2^bit
- **Function overloading**: Multiple constructors with different parameters
- **Free function operators**: Why `operator<<` must be outside the class
- **Type casting**: Using `static_cast` or C-style casts appropriately
- **Rounding**: Using `roundf()` from `<cmath>` for accurate float conversion

### What You Should Have Learned After Completing:
✅ How to convert between different numeric types (int, float, fixed-point)  
✅ Understanding of fixed-point number representation and precision  
✅ Bit shifting operations and their use in fixed-point arithmetic  
✅ How to overload operators as free functions vs member functions  
✅ The importance of proper rounding when converting floats  
✅ How to make your class work seamlessly with standard C++ streams

---

## Exercise 02: Now We're Talking

### What Needs to Be Solved:

#### Comparison Operators:
- [ ] `operator<` - Less than comparison
- [ ] `operator>` - Greater than comparison
- [ ] `operator>=` - Greater than or equal
- [ ] `operator<=` - Less than or equal
- [ ] `operator==` - Equality comparison
- [ ] `operator!=` - Inequality comparison

#### Arithmetic Operators:
- [ ] `operator+` - Addition (simple: add fixed_point values)
- [ ] `operator-` - Subtraction (simple: subtract fixed_point values)
- [ ] `operator*` - Multiplication (requires bit shift: `(a * b) >> bit`)
- [ ] `operator/` - Division (requires bit shift: `(a << bit) / b`)

#### Increment/Decrement Operators:
- [ ] `operator++()` - Pre-increment (returns reference)
- [ ] `operator++(int)` - Post-increment (returns copy, takes dummy int parameter)
- [ ] `operator--()` - Pre-decrement (returns reference)
- [ ] `operator--(int)` - Post-decrement (returns copy, takes dummy int parameter)

#### Static Member Functions:
- [ ] `min(Fixed& a, Fixed& b)` - Non-const version
- [ ] `min(const Fixed& a, const Fixed& b)` - Const version
- [ ] `max(Fixed& a, Fixed& b)` - Non-const version
- [ ] `max(const Fixed& a, const Fixed& b)` - Const version

### What to Learn:
- **Operator overloading**: Making your class work with standard operators
- **Const correctness**: Understanding when to use `const` in operator overloads
- **Return value optimization**: Returning by value vs by reference
- **Pre vs Post increment/decrement**:
  - Pre: modify then return reference (`++a`)
  - Post: save copy, modify, return copy (`a++`)
- **Arithmetic with fixed-point numbers**:
  - Addition/Subtraction: Direct (same scale)
  - Multiplication: Need to shift right to maintain scale
  - Division: Need to shift left before dividing to maintain precision
- **Static member functions**: Functions that don't need an instance
- **Function overloading with const**: Having both const and non-const versions
- **Ternary operator**: Using `? :` for min/max functions

### What You Should Have Learned After Completing:
✅ Complete understanding of operator overloading in C++  
✅ The difference between pre and post increment/decrement operators  
✅ How to handle arithmetic operations with fixed-point numbers correctly  
✅ When to return by value vs by reference  
✅ The importance of const correctness in operator overloading  
✅ How static member functions work and when to use them  
✅ How to make your class behave like a built-in type with natural syntax  
✅ Understanding of fixed-point arithmetic precision and scaling

---

## Common Concepts Across All Exercises

### Fixed-Point Number Representation:
- **Storage**: Integer value representing the number scaled by 2^8 (256)
- **Fractional bits**: 8 bits for fractional part
- **Range**: Integer part uses remaining 24 bits (for 32-bit int)
- **Precision**: 1/256 (approximately 0.00390625)

### Key C++ Concepts:
- **RAII** (Resource Acquisition Is Initialization)
- **Copy semantics** vs **Move semantics** (C++98 focuses on copy)
- **Const correctness** throughout
- **Operator overloading** best practices
- **Initializer lists** for efficient initialization

### Best Practices:
- Always check for self-assignment in assignment operator
- Use initializer lists when possible
- Make functions `const` when they don't modify state
- Return by reference when returning existing objects
- Return by value when returning new objects
- Use meaningful debug messages during development

---

## Testing Checklist

### Exercise 00:
- [ ] Default constructor initializes to 0
- [ ] Copy constructor creates independent copy
- [ ] Assignment operator works correctly
- [ ] Self-assignment doesn't cause issues
- [ ] getRawBits/setRawBits work correctly
- [ ] All debug messages appear in correct order

### Exercise 01:
- [ ] Int constructor converts correctly
- [ ] Float constructor converts correctly (with rounding)
- [ ] toFloat() returns correct float value
- [ ] toInt() returns correct integer value
- [ ] operator<< works with std::cout
- [ ] All conversions are accurate

### Exercise 02:
- [ ] All comparison operators work correctly
- [ ] Arithmetic operations produce correct results
- [ ] Pre-increment modifies and returns reference
- [ ] Post-increment returns old value then increments
- [ ] Multiplication and division maintain correct scale
- [ ] min/max functions work with both const and non-const objects
- [ ] All operators work together in complex expressions

---

## Common Pitfalls to Avoid

1. ❌ Forgetting to handle self-assignment in `operator=`
2. ❌ Not using bit shifts correctly in multiplication/division
3. ❌ Returning wrong type from increment/decrement operators
4. ❌ Forgetting `const` in comparison operators
5. ❌ Making `operator<<` a member function instead of free function
6. ❌ Not providing both const and non-const versions of min/max
7. ❌ Incorrect rounding in float constructor
8. ❌ Not initializing members in constructors

---

## Resources for Further Learning

- C++ Operator Overloading
- Fixed-Point Arithmetic
- Orthodox Canonical Form
- Const Correctness in C++
- Bit Manipulation in C++

