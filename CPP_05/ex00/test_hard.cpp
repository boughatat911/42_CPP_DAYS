#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
    std::cout << "========== EX00 HARD TESTS ==========" << std::endl;

    // Test 1: Boundary values
    std::cout << "\n[Test 1] Boundary values (1 and 150)" << std::endl;
    try {
        Bureaucrat highest("Highest", 1);
        Bureaucrat lowest("Lowest", 150);
        std::cout << highest;
        std::cout << lowest;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 2: Grade too high (0)
    std::cout << "\n[Test 2] Grade too high (0)" << std::endl;
    try {
        Bureaucrat invalid("Invalid", 0);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 3: Grade too high (negative)
    std::cout << "\n[Test 3] Grade too high (negative -42)" << std::endl;
    try {
        Bureaucrat invalid("Invalid", -42);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 4: Grade too low (151)
    std::cout << "\n[Test 4] Grade too low (151)" << std::endl;
    try {
        Bureaucrat invalid("Invalid", 151);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 5: Grade too low (9999)
    std::cout << "\n[Test 5] Grade too low (9999)" << std::endl;
    try {
        Bureaucrat invalid("Invalid", 9999);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 6: Increment at grade 1
    std::cout << "\n[Test 6] Increment at grade 1" << std::endl;
    try {
        Bureaucrat top("Top", 1);
        std::cout << "Before: " << top;
        top.incrementGrade();
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 7: Decrement at grade 150
    std::cout << "\n[Test 7] Decrement at grade 150" << std::endl;
    try {
        Bureaucrat bottom("Bottom", 150);
        std::cout << "Before: " << bottom;
        bottom.decrementGrade();
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: Wrong exception: " << e.what() << std::endl;
    }

    // Test 8: Multiple increments
    std::cout << "\n[Test 8] Multiple increments (5->4->3->2->1->THROW)" << std::endl;
    try {
        Bureaucrat test("Test", 5);
        std::cout << test;
        for (int i = 0; i < 5; i++) {
            test.incrementGrade();
            std::cout << test;
        }
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    }

    // Test 9: Multiple decrements
    std::cout << "\n[Test 9] Multiple decrements (146->147->148->149->150->THROW)" << std::endl;
    try {
        Bureaucrat test("Test", 146);
        std::cout << test;
        for (int i = 0; i < 5; i++) {
            test.decrementGrade();
            std::cout << test;
        }
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Bureaucrat::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    }

    // Test 10: Copy constructor with valid bureaucrat
    std::cout << "\n[Test 10] Copy constructor" << std::endl;
    try {
        Bureaucrat original("Original", 42);
        Bureaucrat copy(original);
        std::cout << "Original: " << original;
        std::cout << "Copy: " << copy;
        copy.incrementGrade();
        std::cout << "After increment copy:" << std::endl;
        std::cout << "Original: " << original;
        std::cout << "Copy: " << copy;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 11: Assignment operator
    std::cout << "\n[Test 11] Assignment operator (const name should not change)" << std::endl;
    try {
        Bureaucrat a("Alice", 50);
        Bureaucrat b("Bob", 100);
        std::cout << "Before assignment:" << std::endl;
        std::cout << "a: " << a;
        std::cout << "b: " << b;
        b = a;
        std::cout << "After b = a:" << std::endl;
        std::cout << "a: " << a;
        std::cout << "b: " << b;
        std::cout << "Note: b's name should still be 'Bob' (const)" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 12: Self-assignment
    std::cout << "\n[Test 12] Self-assignment" << std::endl;
    try {
        Bureaucrat test("Test", 75);
        Bureaucrat &ref = test;
        std::cout << "Before: " << test;
        test = ref;
        std::cout << "After: " << test;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 13: Exception polymorphism
    std::cout << "\n[Test 13] Catching with base class (std::exception)" << std::endl;
    try {
        Bureaucrat invalid("Invalid", 200);
    } catch (std::exception &e) {
        std::cout << "OK: Caught as std::exception: " << e.what() << std::endl;
    }

    // Test 14: Empty name
    std::cout << "\n[Test 14] Empty name" << std::endl;
    try {
        Bureaucrat empty("", 75);
        std::cout << empty;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 15: Very long name
    std::cout << "\n[Test 15] Very long name" << std::endl;
    try {
        Bureaucrat longName("ThisIsAVeryVeryVeryLongNameForABureaucratToTestIfItWorksCorrectly", 75);
        std::cout << longName;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    std::cout << "\n========== ALL EX00 TESTS COMPLETED ==========" << std::endl;
    return 0;
}
