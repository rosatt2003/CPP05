#ifndef INTERN_HPP
#define INTERN_HPP
#include <string>

class AForm;

class Intern
{
    public:
        Intern();
        ~Intern();
        Intern(const Intern &other);
        Intern &operator=(const Intern &other);
        AForm* makeForm(const std::string &name_form, const std::string &target_form)const;
        
};
#endif