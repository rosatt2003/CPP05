#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>
#include <string>

int main(void)
{
    std::cout<<" --- TEST: 0 --- "<< std::endl;
    Bureaucrat A("Tiziano", 42);
    std::cout << A << std::endl;
    
    std::cout <<" --- TEST: 1 ---" << std::endl;
    try
    {
        Bureaucrat B("simone", 1);
        std::cout << B << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 2 ---" << std::endl;
    try
    {
        Bureaucrat C("andrea", 150);
        std::cout << C << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 3 ---" << std::endl;
    try
    {
        Bureaucrat D("giovanni", 0);
        std::cout << D << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }
    
    std::cout <<" --- TEST: 4 ---" << std::endl;
    try
    {
        Bureaucrat E("carlo", 151);
        std::cout << E << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 5 ---" << std::endl;
    try
    {
        Bureaucrat F("matteo", -5);
        std::cout << F << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 6 ---" << std::endl;
    try
    {
        Bureaucrat G("mattia", 1000);
        std::cout << G << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }
    std::cout <<" --- TEST: 7 ---" << std::endl;
    Bureaucrat H("lorenzo", 2);
    try
    {
        std::cout << H << std::endl;
        H.incrementGrade();
        std::cout << H << std::endl;

    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 8 ---" << std::endl;
    Bureaucrat I("ciccio", 134);
    try
    {
        std::cout << I << std::endl;
        I.decrementGrade();
        std::cout << I << std::endl;

    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 9 ---" << std::endl;
    Bureaucrat L("fabio", 150);
    try
    {
        std::cout << L << std::endl;
        L.decrementGrade();
        std::cout << L << std::endl;

    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout <<" --- TEST: 10 ---" << std::endl;
    Bureaucrat M("ciro", 1);
    try
    {
        std::cout << M << std::endl;
        M.incrementGrade();
        std::cout << M << std::endl;

    }
    catch(std::exception &e)
    {
        std::cout <<"EXCEPTION: : "<< e.what() << std::endl;
    }

    std::cout << " --- TEST: ASSIGNMENT OPERATOR --- " << std::endl;

    Bureaucrat c("Marco", 10);
    Bureaucrat d("Lorenzo", 100);

    std::cout << c << std::endl;
    std::cout << d << std::endl;

    d = c;

    std::cout << d << std::endl;

    std::cout << " --- TEST: COPY CONSTRUCTOR --- " << std::endl;

    Bureaucrat a("Tiziano", 42);
    Bureaucrat b(a);

    std::cout << a << std::endl;
    std::cout << b << std::endl;

std::cout<< "---START OF EXERCISE 01---"<<std::endl;
    
    std::cout<< "--- TEST: 0 - SUCCESSFUL SIGNATURE ---"<< std::endl;
    Bureaucrat AB("lorenzo", 42);
    AForm A1("andrea", 50, 42);
    AB.signAForm(A1);

    std::cout<< "--- TEST: 1 - SIGNATURE FAILED ---"<< std::endl;
    Bureaucrat AC("lorenzo", 100);
    AForm A2("andrea", 50, 10);
    AC.signAForm(A2);

    std::cout<< "--- TEST: 2 - STATUS CHECK ---" << std::endl;
    AForm AD("andrea", 100, 40);
    Bureaucrat A3("lorenzo", 40);
    A3.signAForm(AD);
    std::cout<< AD.getIsSigned()<< std::endl;

    std::cout<< "--- TEST: 3- INVALID GRADE ---" << std::endl;
    try
    {
        AForm AE("andrea", 0, 20);
        std::cout<< AE << std::endl;
    }
    catch(std::exception &e)
    {
        std::cout<< "EXCEPTION: "<<e.what()<<std::endl;
    }

}