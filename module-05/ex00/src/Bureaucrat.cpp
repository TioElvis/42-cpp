#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : grade(150), name("Elvis") {}

Bureaucrat::Bureaucrat(const std::string name, int grade) : grade(grade), name(name)
{
    if (grade < 1)
    {
        throw new Bureaucrat::GradeTooHighException();
    }

    if (grade > 150)
    {
        throw new Bureaucrat::GradeTooLowException();
    }
}

Bureaucrat::Bureaucrat(Bureaucrat const &other) : grade(other.grade), name(other.name) {}

Bureaucrat &Bureaucrat::operator=(Bureaucrat const &other)
{
    *this = other;

    return *this;
}

Bureaucrat::~Bureaucrat() {}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return "The grade is too hight";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return "The grade is too low";
}

int Bureaucrat::getGrade()
{
    return this->grade;
}

const std::string Bureaucrat::getName()
{
    return this->name;
}

void Bureaucrat::incrementGrade()
{
    if (this->grade == 1)
    {
        throw Bureaucrat::GradeTooHighException();
    }

    this->grade = this->grade - 1;
}

void Bureaucrat::decrementGrade()
{
    if (this->grade == 150)
    {
        throw Bureaucrat::GradeTooHighException();
    }

    this->grade = this->grade + 1;
}
