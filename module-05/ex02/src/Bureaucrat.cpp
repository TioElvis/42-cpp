#include "AForm.hpp"
#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name("Elvis"), grade(150)
{
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : name(other.name), grade(other.grade)
{
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    if (this != &other)
    {
        this->grade = other.grade;
    }

    return *this;
}

Bureaucrat::~Bureaucrat() {}

Bureaucrat::Bureaucrat(const std::string name, int grade) : name(name), grade(grade)
{
    if (this->grade < 1)
    {
        throw Bureaucrat::GradeTooHighException();
    }
    else if (this->grade > 150)
    {
        throw Bureaucrat::GradeTooLowException();
    }
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
    return "The grade is too high";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
    return "The grade is too low";
}

const std::string Bureaucrat::getName() const
{
    return this->name;
}

int Bureaucrat::getGrade() const
{
    return this->grade;
}

void Bureaucrat::increment()
{
    if (this->grade <= 1)
    {
        throw Bureaucrat::GradeTooHighException();
    }

    this->grade--;
}

void Bureaucrat::decrement()
{
    if (this->grade >= 150)
    {
        throw Bureaucrat::GradeTooLowException();
    }

    this->grade++;
}

void Bureaucrat::signForm(AForm &form)
{
    try
    {
        form.beSigned(*this);

        std::cout << this->name << " signed " << form.getName() << std::endl;
    }
    catch (const AForm::GradeTooLowException &e)
    {
        std::cout << this->name << " couldn't sign " << form.getName() << " because " << e.what() << std::endl;
    }
}

void Bureaucrat::executeForm(AForm const &form) const
{
    try
    {
        form.execute(*this);

        std::cout << this->name << " executed " << form.getName() << std::endl;
    }
    catch (const AForm::GradeTooLowException &e)
    {
        std::cout << this->name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
    }
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &e)
{
    out << e.getName() << ", bureaucrat grade " << e.getGrade() << std::endl;

    return out;
}
