#include "ShrubberyCreationForm.hpp"
#include <fstream>
#include <iostream>
#include <string>

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &new_target) : AForm("ShrubberyCreationForm", 145, 137), target(new_target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), target(other.target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

void ShrubberyCreationForm::executeAction() const
{
    std::ofstream file;
    file.open(target + "_shrubbery");
    if (!file.is_open())
    {
        std::cerr << "Error opening file" << std::endl;
        return;
    }
    file << "   *   " << std::endl;
    file << "  ***  " << std::endl;
    file << " ***** " << std::endl;
    file << "   |   " << std::endl;
    file << "   |   " << std::endl;
    file.close();
}