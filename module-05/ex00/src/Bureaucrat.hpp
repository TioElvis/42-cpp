#ifndef BUREAUCRAT_H
#define BUREAUCRAT_H

#include <iostream>

class Bureaucrat
{
private:
    int grade;

    const std::string name = "Elvis";

public:
    Bureaucrat();
    Bureaucrat(Bureaucrat const &other);
    Bureaucrat &operator=(Bureaucrat const &other);

    ~Bureaucrat();

    class GradeTooHighException : public std::exception
    {
        const char *what() const noexcept override;
    };

    class GradeTooLowException : public std::exception
    {
        const char *what() const noexcept override;
    };

    int getGrade();
    const std::string getName();

    void incrementGrade();
    void decrementGrade();
};

#endif
