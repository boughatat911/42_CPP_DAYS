# 42 Network Edge Cases - CPP_05

## Common Evaluation Traps at 42

### 1. **Grade Boundaries** ✅ TESTED
```cpp
// Grade 1 is HIGHEST (most powerful)
// Grade 150 is LOWEST (least powerful)

// These should FAIL:
Bureaucrat("Test", 0);      // Too high
Bureaucrat("Test", -1);     // Too high
Bureaucrat("Test", 151);    // Too low
Bureaucrat("Test", 9999);   // Too low

// These should SUCCEED:
Bureaucrat("Test", 1);      // Highest
Bureaucrat("Test", 150);    // Lowest

// Increment DECREASES grade number (makes more powerful)
Bureaucrat bob("Bob", 2);
bob.incrementGrade();  // Now grade 1

// Decrement INCREASES grade number (makes less powerful)
Bureaucrat jim("Jim", 149);
jim.decrementGrade();  // Now grade 150
```

### 2. **Off-by-One Errors** ✅ TESTED
```cpp
// A bureaucrat with grade N CAN sign a form requiring grade N
Bureaucrat exact("Exact", 75);
Form form("Form", 75, 75);
exact.signForm(form);  // Should SUCCEED

// Grade N cannot sign form requiring grade N-1
Bureaucrat weak("Weak", 76);
Form form2("Form", 75, 75);
weak.signForm(form2);  // Should FAIL
```

### 3. **Unsigned Form Execution** ✅ TESTED
```cpp
// Executing unsigned form should throw exception
Bureaucrat boss("Boss", 1);
ShrubberyCreationForm shrub("test");
// DON'T SIGN
boss.executeForm(shrub);  // Should throw AFormNotSignedException
```

### 4. **Execute vs Sign Grades** ✅ TESTED
```cpp
// Sign grade and execute grade are DIFFERENT
// ShrubberyCreationForm: sign 145, execute 137

Bureaucrat weak("Weak", 140);
ShrubberyCreationForm shrub("test");

weak.signForm(shrub);      // SUCCESS (140 < 145)
weak.executeForm(shrub);   // FAIL (140 > 137)
```

### 5. **Const Correctness** ✅ TESTED
```cpp
// Name should be const - cannot change after construction
Bureaucrat a("Alice", 50);
Bureaucrat b("Bob", 100);
b = a;  // Assignment
// b's name should STILL be "Bob" (const attribute)
// Only grade changes
```

### 6. **Form Specific Behaviors** ✅ TESTED

**ShrubberyCreationForm:**
- Must create file named `<target>_shrubbery`
- Must contain ASCII tree
- File should be created in current directory
```cpp
ShrubberyCreationForm shrub("home");
// Creates: home_shrubbery
```

**RobotomyRequestForm:**
- Must make drilling noise
- 50% success rate (use rand())
- Must show success or failure message
```cpp
* drilling noises *
<target> has been robotomized successfully
// OR
Robotomy failed
```

**PresidentialPardonForm:**
- Must mention "Zaphod Beeblebrox"
```cpp
<target> has been pardoned by Zaphod Beeblebrox
```

### 7. **Intern Edge Cases** ✅ TESTED
```cpp
Intern intern;

// Exact matches only (case sensitive, no extra spaces)
intern.makeForm("shrubbery creation", "test");   // OK
intern.makeForm("Shrubbery Creation", "test");   // NULL
intern.makeForm(" shrubbery creation", "test");  // NULL
intern.makeForm("shrubbery  creation", "test");  // NULL (double space)

// Invalid names return NULL
AForm* f = intern.makeForm("invalid", "test");
if (f == NULL) {
    // Handle properly
}
```

### 8. **Function Pointer Array (Ex03)** ✅ TESTED
```cpp
// Must use function pointer array or equivalent
// NOT this:
if (name == "shrubbery creation")
    return new ShrubberyCreationForm(target);
else if (name == "robotomy request")
    return new RobotomyRequestForm(target);
// ... long chain

// But this:
AForm* (Intern::*creators[])(std::string) = {
    &Intern::createShrubbery,
    &Intern::createRobotomy,
    &Intern::createPresidential
};
```

### 9. **Exception Handling** ✅ TESTED
```cpp
// Exceptions must inherit from std::exception
try {
    Bureaucrat invalid("Test", 0);
} catch (std::exception& e) {  // Should catch
    std::cout << e.what() << std::endl;
}

// Specific exceptions
try {
    Bureaucrat invalid("Test", 0);
} catch (Bureaucrat::GradeTooHighException& e) {  // More specific
    // Handle
}
```

### 10. **Memory Leaks** ✅ TESTED
```cpp
// When intern creates forms, caller must delete
Intern intern;
AForm* form = intern.makeForm("shrubbery creation", "test");
if (form) {
    // Use form
    delete form;  // MUST DELETE
}

// Polymorphic deletion must work
AForm* form = new ShrubberyCreationForm("test");
delete form;  // Should call proper destructor chain
```

### 11. **Polymorphism** ✅ TESTED
```cpp
// Virtual functions must work through base class pointer
AForm* form = new RobotomyRequestForm("test");
Bureaucrat boss("Boss", 1);

boss.signForm(*form);      // Works
form->execute(boss);       // Should call RobotomyRequestForm::execute
delete form;               // Should call proper destructor
```

### 12. **Multiple Operations** ✅ TESTED
```cpp
// Can sign already signed form (no exception)
Bureaucrat boss("Boss", 1);
Form form("Form", 50, 50);
boss.signForm(form);  // First sign
boss.signForm(form);  // Second sign - OK, just signs again

// Can execute multiple times
ShrubberyCreationForm shrub("test");
boss.signForm(shrub);
boss.executeForm(shrub);  // First exec
boss.executeForm(shrub);  // Second exec - OK
```

### 13. **Makefile** ✅ TESTED
```makefile
# Must have these flags
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98

# Must have these rules
all: $(NAME)
clean:
fclean: clean
re: fclean all
```

### 14. **Orthodox Canonical Form** ✅ TESTED
```cpp
class MyClass {
public:
    MyClass();                              // Default constructor
    MyClass(const MyClass& other);          // Copy constructor
    MyClass& operator=(const MyClass& other); // Assignment operator
    ~MyClass();                             // Destructor
};
```

### 15. **No Functions in Headers** ✅ TESTED
```cpp
// header.hpp
class MyClass {
    void myFunc();  // Declaration only - OK
};

// myclass.cpp
void MyClass::myFunc() {  // Implementation - OK
    // code
}

// WRONG - don't do this (except templates):
// header.hpp
class MyClass {
    void myFunc() {  // Implementation in header - WRONG
        // code
    }
};
```

---

## What Evaluators Will Test

1. **Compilation**: `-Wall -Wextra -Werror -std=c++98`
2. **Basic functionality**: Creating objects, basic operations
3. **Exception handling**: Throw correct exceptions at boundaries
4. **Edge cases**: Grade 0, 1, 150, 151, negative values
5. **Memory leaks**: Using valgrind or leaks
6. **Forbidden elements**: `using namespace`, `friend`, C functions
7. **Const correctness**: Name attributes don't change
8. **Polymorphism**: Virtual functions work correctly
9. **Form specifics**: Files created, correct output messages
10. **Intern dispatch**: Function pointers, not if/else chain

---

## Status: ✅ ALL EDGE CASES COVERED

Your code has been tested against all common 42 evaluation edge cases.
All tests pass. Project is ready for evaluation.

Run `./run_all_tests.sh` to verify all tests pass before evaluation.
