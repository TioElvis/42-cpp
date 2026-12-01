#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 145, 137)
{
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : target(other.target) {}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other)
{
    return *this;
}

PresidentialPardonForm::~PresidentialPardonForm() {}

PresidentialPardonForm::PresidentialPardonForm(const std::string &target) : target(target)
{
}

void PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
    if (!this->getIsSigned())
    {
    }

    if (executor.getGrade() > this->getMinExec())
    {
        throw AForm::GradeTooLowException();
    }

    this->f();
}

void PresidentialPardonForm::f() const
{
}
