#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Form"), isSigned(false), minSign(67), minExec(69)
{
}

AForm::AForm(const AForm &other) : name(other.name), isSigned(other.isSigned), minSign(other.minSign), minExec(other.minExec)
{
}

AForm &AForm::operator=(const AForm &other)
{
    if (this != &other)
    {
        this->isSigned = other.isSigned;
    }

    return *this;
}

AForm::~AForm() {}

AForm::AForm(const std::string name, const int minSign, const int minExec) : name(name), isSigned(false), minSign(minSign), minExec(minExec)
{
}

const char *AForm::GradeTooHighException::what() const throw()
{
    return "The grade is too high";
}

const char *AForm::GradeTooLowException::what() const throw()
{
    return "The grade is too low";
}

const char *AForm::FormNotSignedException::what() const throw()
{
    return "Form is not signed";
}

const std::string AForm::getName() const
{
    return this->name;
};

bool AForm::getIsSigned() const
{
    return this->isSigned;
};

int AForm::getMinSign() const
{
    return this->minSign;
};

int AForm::getMinExec() const
{
    return this->minExec;
}

void AForm::beSigned(Bureaucrat &bureaucrat)
{
    if (bureaucrat.getGrade() > this->minSign)
    {
        throw AForm::GradeTooLowException();
    }

    this->isSigned = true;
}

void AForm::execute(Bureaucrat const &executor) const
{
    if (!getIsSigned())
    {
        throw AForm::FormNotSignedException();
    }

    if (executor.getGrade() > getMinExec())
    {
        throw AForm::GradeTooLowException();
    }

    f();
}

std::ostream &operator<<(std::ostream &out, const AForm &e)
{
    out << e.getName() << ", is signed " << e.getIsSigned() << ", min sign " << e.getMinSign() << ", min exec " << e.getMinExec() << std::endl;

    return out;
}
