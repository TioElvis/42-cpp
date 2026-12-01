#ifndef BUREAUCRAFT_HPP
#define BUREAUCRAFT_HPP

#include <iostream>

class AForm;

class Bureaucrat
{
private:
    const std::string name;

    int grade;

public:
    Bureaucrat();
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat &operator=(const Bureaucrat &other);

    ~Bureaucrat();

    Bureaucrat(const std::string name, int grade);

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

    const std::string
    getName() const;
    int getGrade() const;

    void increment();
    void decrement();

    void signForm(AForm &form);

    void executeForm(AForm const &form) const;
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &e);

#endif