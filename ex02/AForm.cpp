#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("default"), isSigned(false), gradeToSign(150), gradeToExecute(150) {}

AForm::AForm(const std::string new_name, const int new_gradeToSign, const int new_gradeToExecute)
    : name(new_name), isSigned(false), gradeToSign(new_gradeToSign), gradeToExecute(new_gradeToExecute)
{
    if (new_gradeToSign < 1)
        throw AForm::GradeTooHighException();
    else if (new_gradeToSign > 150)
        throw AForm::GradeTooLowException();
    if (new_gradeToExecute < 1)
        throw AForm::GradeTooHighException();
    else if (new_gradeToExecute > 150)
        throw AForm::GradeTooLowException();
}

AForm::~AForm() {}

AForm::AForm(const AForm & other)
    : name(other.name), isSigned(other.isSigned), gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute) {}

AForm &AForm::operator=(const AForm & other)
{
    if (this != &other)
        this->isSigned = other.isSigned;
    return *this;
}

void AForm::beSigned(Bureaucrat const & bureaucrat)
{
    if (bureaucrat.getGrade() <= gradeToSign)
        isSigned = true;
    else
        throw AForm::GradeTooLowException();
}

const char* AForm::GradeTooHighException::what() const throw()
{
    return "AForm grade is too high!";
}

const char* AForm::GradeTooLowException::what() const throw()
{
    return "AForm grade is too low!";
}
const char* AForm::NotSignedException::what() const throw()
{
    return "AForm is not signed!";
}

std::string AForm::getName() const
{
    return name;
}

bool AForm::getIsSigned() const
{
    return isSigned;
}

int AForm::getGradeToSign() const
{
    return gradeToSign;
}

int AForm::getGradeToExecute() const
{
    return gradeToExecute;
}
void AForm::execute(Bureaucrat const & executor) const
{
    if (!isSigned)
        throw AForm::NotSignedException();
    if (executor.getGrade() > gradeToExecute)
        throw AForm::GradeTooLowException();
    executeAction();
}

std::ostream &operator<<(std::ostream &out, const AForm &AForm)
{
    out << AForm.getName() << ", AForm status: " << (AForm.getIsSigned() ? "signed" : "not signed")
        << ", sign grade: " << AForm.getGradeToSign()
        << ", execute grade: " << AForm.getGradeToExecute();
    return out;
}