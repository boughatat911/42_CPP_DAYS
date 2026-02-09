#include <iostream>
#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main()
{
    Intern *     intern = NULL;
    Bureaucrat  boss("Boss", 1);
    Bureaucrat  low("LowGuy", 150);

    AForm* f1 = intern->makeForm("shrubbery creation", "home");
    AForm* f2 = intern->makeForm("robotomy request", "Bender");
    AForm* f3 = intern->makeForm("presidential pardon", "Marvin");
    AForm* f4 = intern->makeForm("unknown form", "test"); // error case

    std::cout << "----- TEST SIGN & EXECUTE -----" << std::endl;

    if (f1)
    {
        boss.signForm(*f1);
        boss.executeForm(*f1);
    }

    if (f2)
    {
        boss.signForm(*f2);
        boss.executeForm(*f2);
    }

    if (f3)
    {
        boss.signForm(*f3);
        boss.executeForm(*f3);
    }

    std::cout << "----- TEST LOW GRADE -----" << std::endl;

    if (f1)
    {
        low.signForm(*f1);
        low.executeForm(*f1);
    }

    // delete (important)
    delete f1;
    delete f2;
    delete f3;
    delete f4;

    return 0;
}
