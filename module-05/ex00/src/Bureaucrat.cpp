#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat()
{
    this->grade = 150;
    std::cout << "Bureaucrat " << this->name << " created" << std::endl;
}

Bureaucrat::Bureaucrat(Bureaucrat const &other)
{
    std::cout << "Bureaucrat " << other.name << " copied with constructor" << std::endl;

    if (this != &other)
    {
        this->grade = other.grade;
    }
}

Bureaucrat::~Bureaucrat()
{
    std::cout << "Bureaucrat " << this->name << " destroyed" << std::endl;
}

const char *Bureaucrat::GradeTooHighException::what() const noexcept
{
    return "The grade is too hight";
}

const char *Bureaucrat::GradeTooLowException::what() const noexcept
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
