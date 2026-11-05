
#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <exception>

int main(void)
{
    std::cout << "\n--- TEST 1: BUREAUCRAT CREATION ---" << std::endl;

    Bureaucrat boss("Boss", 1);
    Bureaucrat worker("Worker", 100);
    std::cout << boss << std::endl;
    std::cout << worker << std::endl;

    std::cout << "\n--- TEST 2: FORM CREATION ---" << std::endl;

    ShrubberyCreationForm shrub("home");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Marvin");

    std::cout << shrub << std::endl;
    std::cout << robot << std::endl;
    std::cout << pardon << std::endl;

    std::cout << "\n--- TEST 3: SUCCESSFUL SIGNATURES ---" << std::endl;

    boss.signForm(shrub);
    boss.signForm(robot);
    boss.signForm(pardon);

    std::cout << "\n--- TEST 4: SUCCESSFUL EXECUTIONS ---" << std::endl;

    boss.executeForm(shrub);
    boss.executeForm(robot);
    boss.executeForm(pardon);

    std::cout << "\n--- TEST 5: EXECUTION WITHOUT SIGNATURE ---" << std::endl;

    ShrubberyCreationForm unsignedForm("unsigned_home");

    try
    {
        boss.executeForm(unsignedForm);
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 6: INSUFFICIENT GRADE TO SIGN ---" << std::endl;

    PresidentialPardonForm difficultForm("Arthur");

    worker.signForm(difficultForm);

    std::cout << "\n--- TEST 7: INSUFFICIENT GRADE TO EXECUTE ---" << std::endl;

    ShrubberyCreationForm anotherShrub("garden");
    boss.signForm(anotherShrub);

    try
    {
        worker.executeForm(anotherShrub);
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 8: INVALID FORM GRADE ---" << std::endl;

    try
    {
        AForm *invalidForm = NULL;
        (void)invalidForm;
        PresidentialPardonForm invalid("Test");
        std::cout << invalid << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n--- END OF TESTS ---" << std::endl;

    
    std::cout << "\n--- TEST 10: COPY CONSTRUCTOR ---" << std::endl;
    
    ShrubberyCreationForm original("original");
    boss.signForm(original);
    
    ShrubberyCreationForm copy(original);
    
    std::cout << original << std::endl;
    std::cout << copy << std::endl;
    
    std::cout << "\n--- TEST 11: ASSIGNMENT OPERATOR ---" << std::endl;
    
    ShrubberyCreationForm first("first");
    ShrubberyCreationForm second("second");
    
    boss.signForm(first);
    
    second = first;
    
    std::cout << first << std::endl;
    std::cout << second << std::endl;

    std::cout << "\n--- TEST 12: DIRECT EXECUTION WITHOUT SIGNATURE ---" << std::endl;

    ShrubberyCreationForm directUnsigned("direct_home");

    try
    {
        directUnsigned.execute(boss);
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    std::cout << "\n--- TEST 13: DIRECT EXECUTION WITH LOW GRADE ---" << std::endl;

    RobotomyRequestForm robotLow("R2D2");
    boss.signForm(robotLow);

    try
    {
        robotLow.execute(worker);
    }
    catch (const std::exception &e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    std::cout << "\n--- TEST 14: SIGNING AN ALREADY SIGNED FORM ---" << std::endl;
    
    ShrubberyCreationForm doubleSign("double_sign");
    
    boss.signForm(doubleSign);
    boss.signForm(doubleSign);

    std::cout << "\n--- TEST 15: EXACT GRADE FOR SHRUBBERY ---" << std::endl;

    Bureaucrat exactShrub("ExactShrub", 137);
    ShrubberyCreationForm exactForm("exact_garden");

    exactShrub.signForm(exactForm);
    exactShrub.executeForm(exactForm);

    std::cout << "\n--- TEST 16: EXACT GRADE FOR ROBOTOMY ---" << std::endl;

    Bureaucrat exactRobot("ExactRobot", 45);
    RobotomyRequestForm exactRobotForm("C3PO");

    exactRobot.signForm(exactRobotForm);
    exactRobot.executeForm(exactRobotForm);
    std::cout << "\n--- TEST 17: EXACT GRADE FOR PRESIDENTIAL PARDON ---" << std::endl;

    Bureaucrat exactPresident("ExactPresident", 5);
    PresidentialPardonForm exactPardon("Ford");

    exactPresident.signForm(exactPardon);
    exactPresident.executeForm(exactPardon);

    return(0);
}
