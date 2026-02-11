#include <iostream>
#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main()
{
    std::cout << "========== EX03 HARD TESTS ==========" << std::endl;

    // Test 1: Create all valid forms
    std::cout << "\n[Test 1] Create all valid forms" << std::endl;
    try {
        Intern intern;
        AForm* f1 = intern.makeForm("shrubbery creation", "home");
        AForm* f2 = intern.makeForm("robotomy request", "Bender");
        AForm* f3 = intern.makeForm("presidential pardon", "Arthur");
        
        if (f1) std::cout << "✓ Shrubbery created: " << f1->getName() << std::endl;
        if (f2) std::cout << "✓ Robotomy created: " << f2->getName() << std::endl;
        if (f3) std::cout << "✓ Presidential created: " << f3->getName() << std::endl;
        
        delete f1;
        delete f2;
        delete f3;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 2: Invalid form name
    std::cout << "\n[Test 2] Invalid form name" << std::endl;
    try {
        Intern intern;
        AForm* f = intern.makeForm("invalid form", "test");
        if (f == NULL) {
            std::cout << "OK: Returned NULL for invalid form" << std::endl;
        } else {
            std::cout << "ERROR: Should return NULL" << std::endl;
            delete f;
        }
    } catch (std::exception &e) {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    // Test 3: Empty form name
    std::cout << "\n[Test 3] Empty form name" << std::endl;
    try {
        Intern intern;
        AForm* f = intern.makeForm("", "test");
        if (f == NULL) {
            std::cout << "OK: Returned NULL for empty form name" << std::endl;
        } else {
            std::cout << "ERROR: Should return NULL" << std::endl;
            delete f;
        }
    } catch (std::exception &e) {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    // Test 4: Case sensitivity
    std::cout << "\n[Test 4] Case sensitivity test" << std::endl;
    try {
        Intern intern;
        AForm* f1 = intern.makeForm("Shrubbery Creation", "test");
        AForm* f2 = intern.makeForm("SHRUBBERY CREATION", "test");
        AForm* f3 = intern.makeForm("ShRuBbErY cReAtIoN", "test");
        
        if (f1 == NULL) std::cout << "✓ Uppercase rejected" << std::endl;
        if (f2 == NULL) std::cout << "✓ All caps rejected" << std::endl;
        if (f3 == NULL) std::cout << "✓ Mixed case rejected" << std::endl;
        
        delete f1;
        delete f2;
        delete f3;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 5: Extra spaces
    std::cout << "\n[Test 5] Form names with extra spaces" << std::endl;
    try {
        Intern intern;
        AForm* f1 = intern.makeForm(" shrubbery creation", "test");
        AForm* f2 = intern.makeForm("shrubbery creation ", "test");
        AForm* f3 = intern.makeForm("shrubbery  creation", "test");
        
        if (f1 == NULL) std::cout << "✓ Leading space rejected" << std::endl;
        if (f2 == NULL) std::cout << "✓ Trailing space rejected" << std::endl;
        if (f3 == NULL) std::cout << "✓ Double space rejected" << std::endl;
        
        delete f1;
        delete f2;
        delete f3;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 6: Empty target
    std::cout << "\n[Test 6] Empty target name" << std::endl;
    try {
        Intern intern;
        Bureaucrat boss("Boss", 1);
        
        AForm* f1 = intern.makeForm("shrubbery creation", "");
        AForm* f2 = intern.makeForm("robotomy request", "");
        AForm* f3 = intern.makeForm("presidential pardon", "");
        
        if (f1) {
            boss.signForm(*f1);
            boss.executeForm(*f1);
            delete f1;
        }
        if (f2) {
            boss.signForm(*f2);
            boss.executeForm(*f2);
            delete f2;
        }
        if (f3) {
            boss.signForm(*f3);
            boss.executeForm(*f3);
            delete f3;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 7: Very long target name
    std::cout << "\n[Test 7] Very long target name" << std::endl;
    try {
        Intern intern;
        Bureaucrat boss("Boss", 1);
        std::string longName = "ThisIsAVeryVeryVeryLongTargetNameThatShouldStillWorkCorrectly";
        
        AForm* f = intern.makeForm("shrubbery creation", longName);
        if (f) {
            boss.signForm(*f);
            boss.executeForm(*f);
            delete f;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 8: Create multiple forms with same parameters
    std::cout << "\n[Test 8] Create multiple forms with same parameters" << std::endl;
    try {
        Intern intern;
        AForm* f1 = intern.makeForm("shrubbery creation", "test");
        AForm* f2 = intern.makeForm("shrubbery creation", "test");
        AForm* f3 = intern.makeForm("shrubbery creation", "test");
        
        if (f1 && f2 && f3) {
            std::cout << "OK: Created 3 separate forms" << std::endl;
        }
        
        delete f1;
        delete f2;
        delete f3;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 9: Intern copy constructor
    std::cout << "\n[Test 9] Intern copy constructor" << std::endl;
    try {
        Intern intern1;
        Intern intern2(intern1);
        
        AForm* f1 = intern1.makeForm("shrubbery creation", "test1");
        AForm* f2 = intern2.makeForm("robotomy request", "test2");
        
        if (f1) std::cout << "✓ Original intern works" << std::endl;
        if (f2) std::cout << "✓ Copied intern works" << std::endl;
        
        delete f1;
        delete f2;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 10: Intern assignment operator
    std::cout << "\n[Test 10] Intern assignment operator" << std::endl;
    try {
        Intern intern1;
        Intern intern2;
        intern2 = intern1;
        
        AForm* f1 = intern1.makeForm("shrubbery creation", "test1");
        AForm* f2 = intern2.makeForm("robotomy request", "test2");
        
        if (f1) std::cout << "✓ Original intern works" << std::endl;
        if (f2) std::cout << "✓ Assigned intern works" << std::endl;
        
        delete f1;
        delete f2;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 11: Create and execute all forms
    std::cout << "\n[Test 11] Create and execute all forms through intern" << std::endl;
    try {
        Intern intern;
        Bureaucrat boss("Boss", 1);
        
        AForm* forms[3];
        forms[0] = intern.makeForm("shrubbery creation", "intern_test");
        forms[1] = intern.makeForm("robotomy request", "intern_test");
        forms[2] = intern.makeForm("presidential pardon", "intern_test");
        
        for (int i = 0; i < 3; i++) {
            if (forms[i]) {
                boss.signForm(*forms[i]);
                boss.executeForm(*forms[i]);
                delete forms[i];
            }
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 12: Low grade bureaucrat with intern-created forms
    std::cout << "\n[Test 12] Low grade bureaucrat with intern forms" << std::endl;
    try {
        Intern intern;
        Bureaucrat weak("Weak", 150);
        
        AForm* f1 = intern.makeForm("shrubbery creation", "weak_test");
        AForm* f2 = intern.makeForm("robotomy request", "weak_test");
        AForm* f3 = intern.makeForm("presidential pardon", "weak_test");
        
        if (f1) {
            weak.signForm(*f1);
            weak.executeForm(*f1);
            delete f1;
        }
        if (f2) {
            weak.signForm(*f2);
            weak.executeForm(*f2);
            delete f2;
        }
        if (f3) {
            weak.signForm(*f3);
            weak.executeForm(*f3);
            delete f3;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 13: Memory leak test - create many forms
    std::cout << "\n[Test 13] Memory leak test - create and delete many forms" << std::endl;
    try {
        Intern intern;
        for (int i = 0; i < 100; i++) {
            AForm* f = intern.makeForm("shrubbery creation", "leak_test");
            if (f) delete f;
        }
        std::cout << "OK: Created and deleted 100 forms" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 14: Similar form names
    std::cout << "\n[Test 14] Similar but incorrect form names" << std::endl;
    try {
        Intern intern;
        AForm* f1 = intern.makeForm("shrubbery", "test");
        AForm* f2 = intern.makeForm("creation", "test");
        AForm* f3 = intern.makeForm("robotomy", "test");
        AForm* f4 = intern.makeForm("request", "test");
        AForm* f5 = intern.makeForm("presidential", "test");
        AForm* f6 = intern.makeForm("pardon", "test");
        
        if (f1 == NULL) std::cout << "✓ 'shrubbery' rejected" << std::endl;
        if (f2 == NULL) std::cout << "✓ 'creation' rejected" << std::endl;
        if (f3 == NULL) std::cout << "✓ 'robotomy' rejected" << std::endl;
        if (f4 == NULL) std::cout << "✓ 'request' rejected" << std::endl;
        if (f5 == NULL) std::cout << "✓ 'presidential' rejected" << std::endl;
        if (f6 == NULL) std::cout << "✓ 'pardon' rejected" << std::endl;
        
        delete f1; delete f2; delete f3; delete f4; delete f5; delete f6;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 15: Verify correct form types are created
    std::cout << "\n[Test 15] Verify correct form types created" << std::endl;
    try {
        Intern intern;
        
        AForm* f1 = intern.makeForm("shrubbery creation", "verify");
        AForm* f2 = intern.makeForm("robotomy request", "verify");
        AForm* f3 = intern.makeForm("presidential pardon", "verify");
        
        if (f1) {
            std::cout << "Shrubbery: sign=" << f1->getGradeToSign() 
                      << " exec=" << f1->getGradeToExecute()
                      << " (expected 145/137)" << std::endl;
        }
        if (f2) {
            std::cout << "Robotomy: sign=" << f2->getGradeToSign() 
                      << " exec=" << f2->getGradeToExecute()
                      << " (expected 72/45)" << std::endl;
        }
        if (f3) {
            std::cout << "Presidential: sign=" << f3->getGradeToSign() 
                      << " exec=" << f3->getGradeToExecute()
                      << " (expected 25/5)" << std::endl;
        }
        
        delete f1; delete f2; delete f3;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 16: Multiple interns
    std::cout << "\n[Test 16] Multiple interns creating forms" << std::endl;
    try {
        Intern intern1, intern2, intern3;
        Bureaucrat boss("Boss", 1);
        
        AForm* f1 = intern1.makeForm("shrubbery creation", "multi1");
        AForm* f2 = intern2.makeForm("robotomy request", "multi2");
        AForm* f3 = intern3.makeForm("presidential pardon", "multi3");
        
        if (f1) { boss.signForm(*f1); boss.executeForm(*f1); delete f1; }
        if (f2) { boss.signForm(*f2); boss.executeForm(*f2); delete f2; }
        if (f3) { boss.signForm(*f3); boss.executeForm(*f3); delete f3; }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 17: NULL check after failed creation
    std::cout << "\n[Test 17] Proper NULL handling" << std::endl;
    try {
        Intern intern;
        Bureaucrat boss("Boss", 1);
        
        AForm* f = intern.makeForm("nonexistent form", "test");
        if (f == NULL) {
            std::cout << "OK: NULL returned, not attempting to use it" << std::endl;
        } else {
            std::cout << "ERROR: Non-NULL returned for invalid form" << std::endl;
            boss.signForm(*f);  // This would be problematic
            delete f;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 18: Test polymorphism through AForm*
    std::cout << "\n[Test 18] Polymorphism test" << std::endl;
    try {
        Intern intern;
        Bureaucrat boss("Boss", 1);
        
        AForm* form = intern.makeForm("shrubbery creation", "poly_test");
        if (form) {
            std::cout << "Form name: " << form->getName() << std::endl;
            std::cout << "Sign grade: " << form->getGradeToSign() << std::endl;
            std::cout << "Exec grade: " << form->getGradeToExecute() << std::endl;
            boss.signForm(*form);
            form->execute(boss);  // Direct polymorphic call
            delete form;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 19: Stress test - rapid form creation/destruction
    std::cout << "\n[Test 19] Stress test - rapid creation/destruction" << std::endl;
    try {
        Intern intern;
        const char* types[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
        
        for (int i = 0; i < 50; i++) {
            AForm* f = intern.makeForm(types[i % 3], "stress");
            if (f) delete f;
        }
        std::cout << "OK: Created and deleted 50 forms rapidly" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 20: Full workflow test
    std::cout << "\n[Test 20] Full workflow - intern creates, bureaucrat signs & executes" << std::endl;
    try {
        Intern intern;
        Bureaucrat alice("Alice", 20);
        Bureaucrat bob("Bob", 50);
        Bureaucrat charlie("Charlie", 140);
        
        // Presidential - only alice can sign and execute
        AForm* presidential = intern.makeForm("presidential pardon", "Ford");
        if (presidential) {
            alice.signForm(*presidential);
            alice.executeForm(*presidential);
            delete presidential;
        }
        
        // Robotomy - bob and alice can sign, only alice can execute
        AForm* robotomy = intern.makeForm("robotomy request", "Marvin");
        if (robotomy) {
            bob.signForm(*robotomy);
            bob.executeForm(*robotomy);  // Should fail
            alice.executeForm(*robotomy);  // Should succeed
            delete robotomy;
        }
        
        // Shrubbery - all can sign, charlie and up can execute
        AForm* shrubbery = intern.makeForm("shrubbery creation", "Earth");
        if (shrubbery) {
            charlie.signForm(*shrubbery);
            charlie.executeForm(*shrubbery);
            delete shrubbery;
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    std::cout << "\n========== ALL EX03 TESTS COMPLETED ==========" << std::endl;
    return 0;
}
