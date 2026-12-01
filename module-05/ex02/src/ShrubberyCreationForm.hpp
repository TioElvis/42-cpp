#ifndef SHRUBBERY_CREATION_FORM_HPP
#define SHRUBBERY_CREATION_FORM_HPP

#include <iostream>
#include "AForm.hpp"

class ShrubberyCreationForm : public AForm
{
private:
    const std::string target;

    void f() const;

public:
    ShrubberyCreationForm();
    ShrubberyCreationForm(const ShrubberyCreationForm &other);
    ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);

    ~ShrubberyCreationForm();

    ShrubberyCreationForm(const std::string &target);

    void execute(Bureaucrat const &executor) const;
};

#endif