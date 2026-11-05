#include "AForm.hpp"
#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include <iostream>
#include <string>

class RobotomyRequestForm : public AForm
{
    public:
        RobotomyRequestForm(const std::string &new_target);
        ~RobotomyRequestForm();
        RobotomyRequestForm(const RobotomyRequestForm &other);
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
    protected:
        void executeAction() const;
    private:
        std::string target;
};

#endif