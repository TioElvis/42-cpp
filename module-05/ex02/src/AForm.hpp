#ifndef FORM_HPP
#define FORM_HPP

#include <iostream>

class Bureaucrat;

class AForm
{
private:
    const std::string name;

    bool isSigned;

    const int minSign;
    const int minExec;

public:
    AForm();
    AForm(const AForm &other);
    AForm &operator=(const AForm &other);

    virtual ~AForm();

    AForm(const std::string name, const int minSign, const int minExec);

    class GradeTooHighException : std::exception
    {
    public:
        const char *what() const throw();
    };

    class GradeTooLowException : std::exception
    {
    public:
        const char *what() const throw();
    };

    class FormNotSignedException : std::exception
    {
    public:
        const char *what() const throw();
    };

    const std::string getName() const;
    bool getIsSigned() const;
    int getMinSign() const;
    int getMinExec() const;

    void beSigned(Bureaucrat &bureaucrat);

    void execute(Bureaucrat const &executor) const;

    virtual void f() const = 0;
};

std::ostream &operator<<(std::ostream &out, const AForm &e);

#endif