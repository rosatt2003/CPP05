#ifndef AForm_HPP
#define AForm_HPP
#include <iostream>
#include <exception>
#include <string>

class Bureaucrat;

class AForm
{
    public:
        AForm();
        AForm(const std::string new_name, const int new_gradeToSign, const int new_gradeToExecute);
        virtual ~AForm();
        AForm(const AForm & other);
        AForm &operator=(const AForm & other);
        void beSigned(Bureaucrat const & bureaucrat);
        void execute(Bureaucrat const & executor) const;
        
        class GradeTooHighException : public std::exception
        {
            public:
            const char* what() const throw();
        };
        
        class GradeTooLowException : public std::exception
        {
            public:
            const char* what() const throw();
        };
        class NotSignedException : public std::exception
        {
            public:
            const char* what() const throw();
        };
        
        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        
        private:
        const std::string name;
        bool isSigned;
        const int gradeToSign;
        const int gradeToExecute;

        protected:
        virtual void executeAction()const = 0;
    };

std::ostream &operator<<(std::ostream &out, const AForm &AForm);

#endif