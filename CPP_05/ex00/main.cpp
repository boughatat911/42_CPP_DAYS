#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
    std::cout << "=== Test 1: Valid Bureaucrat Creation ===" << std::endl;
    try {
        Bureaucrat bob("Bob", 50);
        std::cout << bob << std::endl;
    }
    catch (std::exception &e) {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    // std::cout << std::endl;

    // std::cout << "=== Test 2: Grade Too High (0) ===" << std::endl;
    // try {
    //     Bureaucrat invalid("Invalid", 0);
    //     std::cout << invalid << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception caught: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 3: Grade Too Low (151) ===" << std::endl;
    // try {
    //     Bureaucrat invalid("Invalid", 151);
    //     std::cout << invalid << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception caught: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 4: Boundary Values (1 and 150) ===" << std::endl;
    // try {
    //     Bureaucrat highest("Highest", 1);
    //     Bureaucrat lowest("Lowest", 150);
    //     std::cout << highest << std::endl;
    //     std::cout << lowest << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 5: Increment Grade ===" << std::endl;
    // try {
    //     Bureaucrat alice("Alice", 3);
    //     std::cout << "Before: " << alice << std::endl;
    //     alice.incrementGrade();
    //     std::cout << "After increment: " << alice << std::endl;
    //     alice.incrementGrade();
    //     std::cout << "After increment: " << alice << std::endl;
    //     alice.incrementGrade();  // Should throw (can't go below 1)
    //     std::cout << "After increment: " << alice << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception caught: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 6: Decrement Grade ===" << std::endl;
    // try {
    //     Bureaucrat charlie("Charlie", 148);
    //     std::cout << "Before: " << charlie << std::endl;
    //     charlie.decrementGrade();
    //     std::cout << "After decrement: " << charlie << std::endl;
    //     charlie.decrementGrade();
    //     std::cout << "After decrement: " << charlie << std::endl;
    //     charlie.decrementGrade();  // Should throw (can't go above 150)
    //     std::cout << "After decrement: " << charlie << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception caught: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 7: Copy Constructor ===" << std::endl;
    // try {
    //     Bureaucrat original("Original", 42);
    //     Bureaucrat copy(original);
    //     std::cout << "Original: " << original << std::endl;
    //     std::cout << "Copy: " << copy << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 8: Assignment Operator ===" << std::endl;
    // try {
    //     Bureaucrat a("Alice", 50);
    //     Bureaucrat b("Bob", 100);
    //     std::cout << "Before assignment:" << std::endl;
    //     std::cout << "a: " << a << std::endl;
    //     std::cout << "b: " << b << std::endl;
        
    //     b = a;
    //     std::cout << "After b = a:" << std::endl;
    //     std::cout << "a: " << a << std::endl;
    //     std::cout << "b: " << b << std::endl;
    //     std::cout << "Note: b's name stays 'Bob' (const member)" << std::endl;
    // }
    // catch (std::exception &e) {
    //     std::cout << "Exception: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 9: Multiple Exceptions ===" << std::endl;
    // try {
    //     Bureaucrat test("Test", 2);
    //     std::cout << test << std::endl;
    //     test.incrementGrade();  // Now grade 1
    //     std::cout << test << std::endl;
    //     test.incrementGrade();  // Should throw
    // }
    // catch (Bureaucrat::GradeTooHighException &e) {
    //     std::cout << "Caught GradeTooHighException: " << e.what() << std::endl;
    // }
    // catch (Bureaucrat::GradeTooLowException &e) {
    //     std::cout << "Caught GradeTooLowException: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== Test 10: Catching with Base Class ===" << std::endl;
    // try {
    //     Bureaucrat test("Test", 149);
    //     test.decrementGrade();  // Now 150
    //     test.decrementGrade();  // Should throw GradeTooLowException
    // }
    // catch (std::exception &e) {  // Catches any std::exception
    //     std::cout << "Caught with base class: " << e.what() << std::endl;
    // }
    // std::cout << std::endl;

    // std::cout << "=== All Tests Complete ===" << std::endl;
    return 0;
}