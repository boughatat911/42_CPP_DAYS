#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    std::srand(std::time(NULL));
    std::cout << "========== EX02 HARD TESTS ==========" << std::endl;

    // Test 1: Verify correct grades for each form
    std::cout << "\n[Test 1] Verify form grades" << std::endl;
    try {
        ShrubberyCreationForm shrub("test");
        RobotomyRequestForm robot("test");
        PresidentialPardonForm pardon("test");
        
        std::cout << "Shrubbery sign:" << shrub.getGradeToSign() << " exec:" << shrub.getGradeToExecute();
        std::cout << " (expected 145/137)" << std::endl;
        std::cout << "Robotomy sign:" << robot.getGradeToSign() << " exec:" << robot.getGradeToExecute();
        std::cout << " (expected 72/45)" << std::endl;
        std::cout << "Presidential sign:" << pardon.getGradeToSign() << " exec:" << pardon.getGradeToExecute();
        std::cout << " (expected 25/5)" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 2: Execute unsigned form
    std::cout << "\n[Test 2] Execute unsigned form (should fail)" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("unsigned");
        boss.executeForm(shrub);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (std::exception &e) {
        std::cout << "OK: Caught exception: " << e.what() << std::endl;
    }

    // Test 3: Execute with insufficient grade
    std::cout << "\n[Test 3] Execute with insufficient grade" << std::endl;
    try {
        Bureaucrat weak("Weak", 138);
        ShrubberyCreationForm shrub("test");
        Bureaucrat signer("Signer", 1);
        signer.signForm(shrub);
        weak.executeForm(shrub);  // Grade 138 < 137 required
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (std::exception &e) {
        std::cout << "OK: Caught exception: " << e.what() << std::endl;
    }

    // Test 4: Execute at exact required grade
    std::cout << "\n[Test 4] Execute at exact required grade" << std::endl;
    try {
        Bureaucrat exact("Exact", 137);
        ShrubberyCreationForm shrub("exact_grade");
        Bureaucrat signer("Signer", 1);
        signer.signForm(shrub);
        exact.executeForm(shrub);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 5: Execute one grade better than required
    std::cout << "\n[Test 5] Execute one grade better than required" << std::endl;
    try {
        Bureaucrat better("Better", 136);
        ShrubberyCreationForm shrub("better_grade");
        Bureaucrat signer("Signer", 1);
        signer.signForm(shrub);
        better.executeForm(shrub);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 6: ShrubberyCreationForm - file creation
    std::cout << "\n[Test 6] ShrubberyCreationForm file creation" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("garden");
        boss.signForm(shrub);
        boss.executeForm(shrub);
        std::cout << "Check for 'garden_shrubbery' file" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 7: ShrubberyCreationForm - multiple executions
    std::cout << "\n[Test 7] ShrubberyCreationForm multiple executions (overwrite)" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("forest");
        boss.signForm(shrub);
        boss.executeForm(shrub);
        boss.executeForm(shrub);
        boss.executeForm(shrub);
        std::cout << "OK: Multiple executions succeeded" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 8: ShrubberyCreationForm - different targets
    std::cout << "\n[Test 8] ShrubberyCreationForm different targets" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm s1("park");
        ShrubberyCreationForm s2("backyard");
        ShrubberyCreationForm s3("office");
        
        boss.signForm(s1);
        boss.signForm(s2);
        boss.signForm(s3);
        boss.executeForm(s1);
        boss.executeForm(s2);
        boss.executeForm(s3);
        std::cout << "Check for park_shrubbery, backyard_shrubbery, office_shrubbery" << std::endl;
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 9: RobotomyRequestForm - sign grade boundary
    std::cout << "\n[Test 9] RobotomyRequestForm sign at grade 72" << std::endl;
    try {
        Bureaucrat exact("Exact", 72);
        RobotomyRequestForm robot("Target");
        exact.signForm(robot);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 10: RobotomyRequestForm - exec grade boundary
    std::cout << "\n[Test 10] RobotomyRequestForm execute at grade 45" << std::endl;
    try {
        Bureaucrat signer("Signer", 1);
        Bureaucrat executor("Executor", 45);
        RobotomyRequestForm robot("Target");
        signer.signForm(robot);
        executor.executeForm(robot);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 11: RobotomyRequestForm - multiple executions (check randomness)
    std::cout << "\n[Test 11] RobotomyRequestForm multiple executions (randomness test)" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        RobotomyRequestForm robot("TestBot");
        boss.signForm(robot);
        
        for (int i = 0; i < 10; i++) {
            std::cout << "Attempt " << (i+1) << ": ";
            boss.executeForm(robot);
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 12: PresidentialPardonForm - sign grade boundary
    std::cout << "\n[Test 12] PresidentialPardonForm sign at grade 25" << std::endl;
    try {
        Bureaucrat exact("Exact", 25);
        PresidentialPardonForm pardon("Criminal");
        exact.signForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 13: PresidentialPardonForm - exec grade boundary
    std::cout << "\n[Test 13] PresidentialPardonForm execute at grade 5" << std::endl;
    try {
        Bureaucrat signer("Signer", 1);
        Bureaucrat executor("Executor", 5);
        PresidentialPardonForm pardon("Prisoner");
        signer.signForm(pardon);
        executor.executeForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 14: PresidentialPardonForm - grade 6 should fail
    std::cout << "\n[Test 14] PresidentialPardonForm execute at grade 6 (should fail)" << std::endl;
    try {
        Bureaucrat signer("Signer", 1);
        Bureaucrat executor("Executor", 6);
        PresidentialPardonForm pardon("Prisoner");
        signer.signForm(pardon);
        executor.executeForm(pardon);
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (std::exception &e) {
        std::cout << "OK: Caught exception: " << e.what() << std::endl;
    }

    // Test 15: Sign all forms with weakest possible bureaucrat
    std::cout << "\n[Test 15] Sign all forms with weakest possible bureaucrat" << std::endl;
    try {
        Bureaucrat weak145("Weak145", 145);
        Bureaucrat weak72("Weak72", 72);
        Bureaucrat weak25("Weak25", 25);
        
        ShrubberyCreationForm shrub("test");
        RobotomyRequestForm robot("test");
        PresidentialPardonForm pardon("test");
        
        weak145.signForm(shrub);
        weak72.signForm(robot);
        weak25.signForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 16: Execute all forms with weakest possible bureaucrat
    std::cout << "\n[Test 16] Execute all forms with weakest possible bureaucrat" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        Bureaucrat weak137("Weak137", 137);
        Bureaucrat weak45("Weak45", 45);
        Bureaucrat weak5("Weak5", 5);
        
        ShrubberyCreationForm shrub("weak_exec");
        RobotomyRequestForm robot("weak_exec");
        PresidentialPardonForm pardon("weak_exec");
        
        boss.signForm(shrub);
        boss.signForm(robot);
        boss.signForm(pardon);
        
        weak137.executeForm(shrub);
        weak45.executeForm(robot);
        weak5.executeForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 17: Empty target name
    std::cout << "\n[Test 17] Forms with empty target name" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("");
        RobotomyRequestForm robot("");
        PresidentialPardonForm pardon("");
        
        boss.signForm(shrub);
        boss.signForm(robot);
        boss.signForm(pardon);
        
        boss.executeForm(shrub);
        boss.executeForm(robot);
        boss.executeForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 18: Very long target name
    std::cout << "\n[Test 18] Forms with very long target name" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        std::string longName = "ThisIsAVeryVeryVeryLongTargetNameToTestIfItWorksCorrectly";
        ShrubberyCreationForm shrub(longName);
        RobotomyRequestForm robot(longName);
        PresidentialPardonForm pardon(longName);
        
        boss.signForm(shrub);
        boss.signForm(robot);
        boss.signForm(pardon);
        
        boss.executeForm(shrub);
        boss.executeForm(robot);
        boss.executeForm(pardon);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 19: Copy constructors
    std::cout << "\n[Test 19] Copy constructors for all forms" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        
        ShrubberyCreationForm s1("original_shrub");
        RobotomyRequestForm r1("original_robot");
        PresidentialPardonForm p1("original_pardon");
        
        boss.signForm(s1);
        boss.signForm(r1);
        boss.signForm(p1);
        
        ShrubberyCreationForm s2(s1);
        RobotomyRequestForm r2(r1);
        PresidentialPardonForm p2(p1);
        
        std::cout << "Executing copies:" << std::endl;
        boss.executeForm(s2);
        boss.executeForm(r2);
        boss.executeForm(p2);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 20: Assignment operators
    std::cout << "\n[Test 20] Assignment operators for all forms" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        
        ShrubberyCreationForm s1("assigned_shrub");
        ShrubberyCreationForm s2("other");
        boss.signForm(s1);
        s2 = s1;
        boss.executeForm(s2);
        
        RobotomyRequestForm r1("assigned_robot");
        RobotomyRequestForm r2("other");
        boss.signForm(r1);
        r2 = r1;
        boss.executeForm(r2);
        
        PresidentialPardonForm p1("assigned_pardon");
        PresidentialPardonForm p2("other");
        boss.signForm(p1);
        p2 = p1;
        boss.executeForm(p2);
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 21: Polymorphism - AForm pointers
    std::cout << "\n[Test 21] Polymorphism test with AForm pointers" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        
        AForm* forms[3];
        forms[0] = new ShrubberyCreationForm("poly_shrub");
        forms[1] = new RobotomyRequestForm("poly_robot");
        forms[2] = new PresidentialPardonForm("poly_pardon");
        
        for (int i = 0; i < 3; i++) {
            boss.signForm(*forms[i]);
            boss.executeForm(*forms[i]);
        }
        
        for (int i = 0; i < 3; i++) {
            delete forms[i];
        }
    } catch (std::exception &e) {
        std::cout << "ERROR: " << e.what() << std::endl;
    }

    // Test 22: Direct execute() call vs executeForm()
    std::cout << "\n[Test 22] Direct execute() call on unsigned form" << std::endl;
    try {
        Bureaucrat boss("Boss", 1);
        ShrubberyCreationForm shrub("direct");
        shrub.execute(boss);  // Direct call, not through executeForm
        std::cout << "ERROR: Should have thrown exception!" << std::endl;
    } catch (std::exception &e) {
        std::cout << "OK: Caught exception: " << e.what() << std::endl;
    }

    std::cout << "\n========== ALL EX02 TESTS COMPLETED ==========" << std::endl;
    return 0;
}
