# Exercise 00 - Evaluation Questions (42 Style)

## Questions the Evaluator Will Ask

### 1. Basic Understanding

**Q: What does this exercise teach you?**
A: Exception handling in C++, specifically how to create custom exceptions that inherit from std::exception, and how to properly throw and catch exceptions.

**Q: Why do exceptions inherit from std::exception?**
A: To maintain polymorphism - we can catch any standard exception with a single catch block using std::exception&, and we get access to the what() method for error messages.

**Q: What is the throw() specification in `const char* what() const throw()`?**
A: It's an exception specification (deprecated in C++11) indicating that the what() method doesn't throw any exceptions. In C++98 it's still used.

---

### 2. Grade Logic

**Q: Why is grade 1 the highest and 150 the lowest?**
A: It's like a ranking system - being #1 is better than being #150. Lower number = higher power/authority.

**Q: What happens when you increment a Bureaucrat's grade?**
A: The grade number DECREASES (gets more powerful). If at grade 5, after increment it becomes grade 4.

**Q: What happens when you decrement a Bureaucrat's grade?**
A: The grade number INCREASES (gets less powerful). If at grade 5, after decrement it becomes grade 6.

**Q: Can a bureaucrat have grade 0? Why not?**
A: No, grade 0 is too high. Valid range is 1-150. Grade 0 would throw GradeTooHighException.

**Q: Can a bureaucrat have grade 151? Why not?**
A: No, grade 151 is too low. Valid range is 1-150. Grade 151 would throw GradeTooLowException.

---

### 3. Exceptions

**Q: Show me where you throw exceptions.**
```cpp
// In constructor
Bureaucrat::Bureaucrat(std::string name, int grade): _name(name), _grade(grade)
{
    if (grade < 1)
        throw GradeTooHighException();
    if (grade > 150)
        throw GradeTooLowException();
}

// In incrementGrade
void Bureaucrat::incrementGrade()
{
    if (_grade == 1)
        throw GradeTooHighException();
    _grade--;
}
```

**Q: Why check in constructor, copy constructor, AND assignment operator?**
A: Defense in depth - even if someone copies or assigns an invalid bureaucrat, we want to catch it. Though in practice, if construction worked, copying should be safe.

**Q: What's the difference between these two exceptions?**
```cpp
catch (Bureaucrat::GradeTooHighException& e)  // Specific
catch (std::exception& e)                     // General
```
A: The first catches only GradeTooHighException, the second catches any exception derived from std::exception (including both our custom exceptions).

**Q: Why use reference (&) when catching exceptions?**
A: To avoid slicing and to maintain polymorphism. Catching by value would slice off derived class information.

---

### 4. Orthodox Canonical Form

**Q: What is the Orthodox Canonical Form?**
A: Four required member functions:
1. Default constructor
2. Copy constructor
3. Assignment operator
4. Destructor

**Q: Show me your copy constructor.**
```cpp
Bureaucrat::Bureaucrat(const Bureaucrat &other):_name(other._name), _grade(other._grade)
{
    if (other._grade < 1)
        throw GradeTooHighException();
    if (other._grade > 150)
        throw GradeTooLowException();
}
```

**Q: Show me your assignment operator.**
```cpp
Bureaucrat& Bureaucrat::operator=(const Bureaucrat &other)
{
    if (other._grade < 1)
        throw GradeTooHighException();
    if (other._grade > 150)
        throw GradeTooLowException();
    if (this != &other)
        this->_grade = other._grade;
    return (*this);
}
```

**Q: Why check `if (this != &other)` in assignment operator?**
A: To prevent self-assignment (a = a). Without this check, we might have issues if the assignment involves dynamic memory allocation.

**Q: Why can't you assign the name in the assignment operator?**
A: Because `_name` is const. Const members are initialized in the constructor and cannot be changed afterwards.

**Q: What happens to the name when you do `b = a`?**
A: Only the grade is copied. The name stays unchanged because it's const.

---

### 5. Const Correctness

**Q: Why is the name const?**
A: According to the subject requirements, and because it makes sense - a bureaucrat's identity (name) shouldn't change after creation.

**Q: Why are getName() and getGrade() const?**
```cpp
std::string getName() const;
int getGrade() const;
```
A: Because these methods don't modify the object - they only read data. The const qualifier allows them to be called on const objects.

**Q: Why is the parameter const in the copy constructor?**
```cpp
Bureaucrat(const Bureaucrat &other);
```
A: Because we don't want to modify the object we're copying from - we're just reading its data.

---

### 6. Operator Overloading

**Q: Show me your operator<< overload.**
```cpp
std::ostream& operator<<(std::ostream &os, const Bureaucrat &other)
{
    os << other.getName() << ", bureaucrat grade " << other.getGrade() << "." << std::endl;
    return os;
}
```

**Q: Why does it return std::ostream&?**
A: To allow chaining: `std::cout << bureaucrat1 << bureaucrat2;`

**Q: Why is it not a member function?**
A: Because the left operand is std::ostream, not Bureaucrat. If it were a member, we'd have to write `bureaucrat << std::cout` which is backwards.

**Q: Why is the Bureaucrat parameter const?**
A: Because printing an object shouldn't modify it.

**Q: Where should this function be declared?**
A: Outside the class (in the header), and implemented in the .cpp file.

---

### 7. Testing

**Q: How do you test that exceptions work?**
```cpp
try {
    Bureaucrat invalid("Test", 0);  // Should throw
    std::cout << "ERROR: Should have thrown!" << std::endl;
}
catch (Bureaucrat::GradeTooHighException& e) {
    std::cout << "Correctly caught: " << e.what() << std::endl;
}
```

**Q: What happens if you don't catch an exception?**
A: The program terminates with an "uncaught exception" error.

**Q: Test incrementing at grade 1.**
```cpp
Bureaucrat top("Top", 1);
top.incrementGrade();  // Should throw GradeTooHighException
```

**Q: Test decrementing at grade 150.**
```cpp
Bureaucrat bottom("Bottom", 150);
bottom.decrementGrade();  // Should throw GradeTooLowException
```

---

### 8. Implementation Details

**Q: Why is _grade not const but _name is?**
A: Because grade can change (via increment/decrement) but name cannot.

**Q: Why do you use initialization lists in constructors?**
```cpp
Bureaucrat::Bureaucrat(std::string name, int grade): _name(name), _grade(grade)
```
A: Because const members must be initialized in the initialization list - they can't be assigned in the constructor body.

**Q: What's the difference between initialization and assignment?**
```cpp
// Initialization (in initialization list)
Bureaucrat::Bureaucrat(std::string name): _name(name) {}

// Assignment (in constructor body) - WRONG for const
Bureaucrat::Bureaucrat(std::string name) {
    _name = name;  // Error! Can't assign const
}
```

---

### 9. Memory and Performance

**Q: Are there any memory leaks in your code?**
A: No, we don't use dynamic memory allocation (no new/delete).

**Q: Why use std::string instead of char*?**
A: std::string manages its own memory, is safer, and provides useful methods. char* would require manual memory management.

**Q: Is the destructor virtual?**
A: Not in this exercise (no inheritance). But it's good practice if the class might be inherited.

---

### 10. Common Mistakes to Avoid

**Q: What happens if you forget to check grade in constructor?**
A: You could create a Bureaucrat with invalid grade (like 0 or 1000), violating the invariant.

**Q: What if increment/decrement don't throw exceptions?**
A: You could increment grade 1 to grade 0, or decrement grade 150 to grade 151, breaking the valid range.

**Q: Why not use assert() instead of exceptions?**
A: Assertions are for debugging and are removed in release builds. Exceptions are for runtime errors and always active.

**Q: Should grade be public?**
A: No! It should be private with getters/setters to maintain encapsulation and validate changes.

---

## Demonstration Commands

```bash
# Compile
cd ex00
make

# Run basic test
./bureaucrat

# Run comprehensive tests
./test_hard

# Check for forbidden keywords
grep -r "using namespace" .
grep -r "friend" .

# Clean
make fclean
```

---

## Expected Evaluator Tests

1. **Create valid bureaucrats at boundaries:**
   ```cpp
   Bureaucrat("Top", 1);
   Bureaucrat("Bottom", 150);
   ```

2. **Try invalid grades:**
   ```cpp
   Bureaucrat("Invalid", 0);    // Should throw
   Bureaucrat("Invalid", 151);  // Should throw
   Bureaucrat("Invalid", -42);  // Should throw
   ```

3. **Increment/decrement at boundaries:**
   ```cpp
   Bureaucrat top("Top", 1);
   top.incrementGrade();  // Should throw
   
   Bureaucrat bottom("Bottom", 150);
   bottom.decrementGrade();  // Should throw
   ```

4. **Test operator<<:**
   ```cpp
   Bureaucrat bob("Bob", 75);
   std::cout << bob;  // Should print: Bob, bureaucrat grade 75.
   ```

5. **Test copy and assignment:**
   ```cpp
   Bureaucrat original("Alice", 50);
   Bureaucrat copy(original);
   Bureaucrat assigned("Bob", 100);
   assigned = original;
   ```

6. **Check const correctness:**
   - Can't modify const object
   - Name doesn't change on assignment
   - Const methods work on const objects

---

## Score: 20/20 points ✅

Your code correctly implements all requirements for Exercise 00.
