#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    std::cout << "========== EX01 HARD TESTS ==========" << std::endl;

    // Test 1: Valid form creation and signing
    std::cout << "\n[Test 1] Valid form creation and signing" << std::endl;
    try {
        Bureaucrat bob("Bob", 50);
        Form tax("TaxForm", 100, 50);
        std::cout << tax << std::endl;
        bob.signForm(tax);
        std::cout << tax << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 2: Form with boundary grades (1, 1)
    std::cout << "\n[Test 2] Form with boundary grades (1, 1)" << std::endl;
    try {
        Form topForm("TopForm", 1, 1);
        std::cout << topForm << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 3: Form with boundary grades (150, 150)
    std::cout << "\n[Test 3] Form with boundary grades (150, 150)" << std::endl;
    try {
        Form lowForm("LowForm", 150, 150);
        std::cout << lowForm << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 4: Form grade too high (0)
    std::cout << "\n[Test 4] Form sign grade too high (0, 50)" << std::endl;
    try {
        Form invalid("Invalid", 0, 50);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Form::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    }

    // Test 5: Form grade too high (exec)
    std::cout << "\n[Test 5] Form exec grade too high (50, 0)" << std::endl;
    try {
        Form invalid("Invalid", 50, 0);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Form::GradeTooHighException &e) {
        std::cout << "OK: Caught GradeTooHighException: " << e.what() << std::endl;
    }

    // Test 6: Form grade too low (151)
    std::cout << "\n[Test 6] Form sign grade too low (151, 50)" << std::endl;
    try {
        Form invalid("Invalid", 151, 50);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Form::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    }

    // Test 7: Form grade too low (exec)
    std::cout << "\n[Test 7] Form exec grade too low (50, 151)" << std::endl;
    try {
        Form invalid("Invalid", 50, 151);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Form::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    }

    // Test 8: Both grades invalid
    std::cout << "\n[Test 8] Both grades invalid (-5, 200)" << std::endl;
    try {
        Form invalid("Invalid", -5, 200);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (std::exception &e) {
        std::cout << "OK: Caught exception: " << e.what() << std::endl;
    }

    // Test 9: Bureaucrat too weak to sign
    std::cout << "\n[Test 9] Bureaucrat too weak to sign" << std::endl;
    try {
        Bureaucrat weak("Weak", 100);
        Form restricted("Restricted", 50, 50);
        std::cout << "Before: " << restricted << std::endl;
        weak.signForm(restricted);
        std::cout << "After: " << restricted << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 10: Bureaucrat exactly at required grade
    std::cout << "\n[Test 10] Bureaucrat exactly at required grade" << std::endl;
    try {
        Bureaucrat exact("Exact", 75);
        Form form("Form", 75, 75);
        std::cout << "Before: " << form << std::endl;
        exact.signForm(form);
        std::cout << "After: " << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 11: Bureaucrat one grade better than required
    std::cout << "\n[Test 11] Bureaucrat one grade better than required" << std::endl;
    try {
        Bureaucrat better("Better", 74);
        Form form("Form", 75, 75);
        std::cout << "Before: " << form << std::endl;
        better.signForm(form);
        std::cout << "After: " << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 12: Bureaucrat one grade worse than required
    std::cout << "\n[Test 12] Bureaucrat one grade worse than required" << std::endl;
    try {
        Bureaucrat worse("Worse", 76);
        Form form("Form", 75, 75);
        std::cout << "Before: " << form << std::endl;
        worse.signForm(form);
        std::cout << "After: " << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 13: Sign already signed form
    std::cout << "\n[Test 13] Sign already signed form" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        Form form("Form", 50, 50);
        std::cout << "First sign:" << std::endl;
        boss.signForm(form);
        std::cout << form << std::endl;
        std::cout << "Second sign:" << std::endl;
        boss.signForm(form);
        std::cout << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 14: Direct beSigned call (not through signForm)
    std::cout << "\n[Test 14] Direct beSigned call" << std::endl;
    try {
        Bureaucrat bob("Bob", 50);
        Form form("Form", 100, 50);
        std::cout << "Before: " << form << std::endl;
        form.beSigned(bob);
        std::cout << "After: " << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 15: Direct beSigned with insufficient grade
    std::cout << "\n[Test 15] Direct beSigned with insufficient grade (should throw)" << std::endl;
    try {
        Bureaucrat weak("Weak", 100);
        Form form("Form", 50, 50);
        std::cout << "Before: " << form << std::endl;
        form.beSigned(weak);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (Form::GradeTooLowException &e) {
        std::cout << "OK: Caught GradeTooLowException: " << e.what() << std::endl;
    }

    // Test 16: Copy constructor
    std::cout << "\n[Test 16] Copy constructor" << std::endl;
    try {
        Form original("Original", 50, 50);
        Bureaucrat boss("Boss", 1);
        boss.signForm(original);
        
        Form copy(original);
        std::cout << "Original: " << original << std::endl;
        std::cout << "Copy: " << copy << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 17: Assignment operator
    std::cout << "\n[Test 17] Assignment operator (const members should not change)" << std::endl;
    try {
        Form a("FormA", 50, 50);
        Form b("FormB", 100, 100);
        Bureaucrat boss("Boss", 1);
        boss.signForm(a);
        
        std::cout << "Before assignment:" << std::endl;
        std::cout << "a: " << a << std::endl;
        std::cout << "b: " << b << std::endl;
        
        b = a;
        
        std::cout << "After b = a:" << std::endl;
        std::cout << "a: " << a << std::endl;
        std::cout << "b: " << b << std::endl;
        std::cout << "Note: b's name and grades should stay original (const)" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 18: Empty form name
    std::cout << "\n[Test 18] Empty form name" << std::endl;
    try {
        Form empty("", 50, 50);
        std::cout << empty << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 19: Multiple bureaucrats signing same form
    std::cout << "\n[Test 19] Multiple bureaucrats trying to sign same form" << std::endl;
    try {
        Bureaucrat alice("Alice", 40);
        Bureaucrat bob("Bob", 30);
        Form form("Form", 50, 50);
        
        alice.signForm(form);
        bob.signForm(form);  // Already signed
        std::cout << form << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 20: Stress test - many forms
    std::cout << "\n[Test 20] Stress test - creating many forms" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        for (int i = 1; i <= 150; i++) {
            Form form("Form", i, i);
            boss.signForm(form);
        }
        std::cout << "OK: Successfully created and signed 150 forms" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    std::cout << "\n========== ALL EX01 TESTS COMPLETED ==========" << std::endl;
    return 0;
}
