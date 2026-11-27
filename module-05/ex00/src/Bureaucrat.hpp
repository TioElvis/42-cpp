#ifndef BUREAUCRAT_H
#define BUREAUCRAT_H

#include <iostream>

class Bureaucrat
{
private:
    int grade;
    const std::string name;

public:
    Bureaucrat();
    Bureaucrat(const std::string name, int grade);
    Bureaucrat(Bureaucrat const &other);
    Bureaucrat &operator=(Bureaucrat const &other);

    ~Bureaucrat();

    class GradeTooHighException : public std::exception
    {
        const char *what() const throw();
    };

    class GradeTooLowException : public std::exception
    {
        const char *what() const throw();
    };

    int getGrade();
    const std::string getName();

    void incrementGrade();
    void decrementGrade();
};

#endif
