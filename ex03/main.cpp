#include "Intern.hpp"
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <iostream>
#include <exception>

static void testIntern(const Intern &intern, Bureaucrat &boss,
                       const std::string &formName, const std::string &target)
{
    AForm *form = intern.makeForm(formName, target);

    if (form == NULL)
    {
        std::cout << "No form created, nothing to sign or execute" << std::endl;
        return;
    }
    try
    {
        std::cout << *form << std::endl;
        boss.signForm(*form);
        boss.executeForm(*form);
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }
    delete form;
}

int main(void)
{
    Intern someRandomIntern;
    Bureaucrat boss("Boss", 1);

    std::cout << "\n--- TEST 1: SHRUBBERY CREATION ---" << std::endl;
    testIntern(someRandomIntern, boss, "shrubbery creation", "home");

    std::cout << "\n--- TEST 2: ROBOTOMY REQUEST ---" << std::endl;
    testIntern(someRandomIntern, boss, "robotomy request", "Bender");

    std::cout << "\n--- TEST 3: PRESIDENTIAL PARDON ---" << std::endl;
    testIntern(someRandomIntern, boss, "presidential pardon", "Marvin");

    std::cout << "\n--- TEST 4: UNKNOWN FORM ---" << std::endl;
    testIntern(someRandomIntern, boss, "coffee request", "Bob");

    std::cout << "\n--- TEST 5: EMPTY NAME ---" << std::endl;
    testIntern(someRandomIntern, boss, "", "Bob");

    std::cout << "\n--- TEST 6: WRONG CASE ---" << std::endl;
    testIntern(someRandomIntern, boss, "Robotomy Request", "Bender");

    std::cout << "\n--- TEST 7: COPY CONSTRUCTOR ---" << std::endl;
    Intern copyIntern(someRandomIntern);
    testIntern(copyIntern, boss, "robotomy request", "Copy");

    std::cout << "\n--- TEST 8: ASSIGNMENT OPERATOR ---" << std::endl;
    Intern assignedIntern;
    assignedIntern = someRandomIntern;
    testIntern(assignedIntern, boss, "presidential pardon", "Assigned");

    return 0;
}