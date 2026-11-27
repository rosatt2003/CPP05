#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <string>
#include <iostream>

Intern::Intern(){}
Intern::~Intern(){}
Intern::Intern(const Intern &other){(void)other;}
Intern & Intern::operator=(const Intern &other)
{
    (void)other;
    return(*this);
}
static AForm* createshrubbery(const std::string &name)
{
    return new ShrubberyCreationForm(name);
}
static AForm* createpresidential(const std::string &name)
{
    return new PresidentialPardonForm(name);
}
static AForm* createrobotomy(const std::string &name)
{
    return new RobotomyRequestForm(name);
}
AForm *Intern::makeForm(const std::string &name_form, const std::string &target_form) const
{
    struct FormEntry
    {
        std::string name;
        AForm *(*create)(const std::string &);
    };

    FormEntry table[3] = {
        { "shrubbery creation", createshrubbery },
        { "robotomy request", createrobotomy },
        { "presidential pardon", createpresidential }
    };

    for (int i = 0; i < 3; i++)
    {
        if (table[i].name == name_form)
        {
            std::cout << "Intern creates " << name_form << std::endl;
            return table[i].create(target_form);
        }
    }
    std::cerr << "Error: form \"" << name_form << "\" does not exist" << std::endl;
    return NULL;
}