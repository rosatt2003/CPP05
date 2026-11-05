#include "AForm.hpp"
#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP

#include <iostream>
#include <string>

class ShrubberyCreationForm : public AForm
{
    public:
        ShrubberyCreationForm(const std::string &new_target);
        ~ShrubberyCreationForm();
        ShrubberyCreationForm(const ShrubberyCreationForm &other);
        ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
    protected:
        void executeAction() const;
    private:
        std::string target;
};

#endif