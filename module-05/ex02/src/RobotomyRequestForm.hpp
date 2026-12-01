#ifndef ROBOTOMY_REQUEST_FORM_HPP
#define ROBOTOMY_REQUEST_FORM_HPP

#include <iostream>
#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
private:
    const std::string target;

    void f() const;

public:
    RobotomyRequestForm();
    RobotomyRequestForm(const RobotomyRequestForm &other);
    RobotomyRequestForm &operator=(const RobotomyRequestForm &other);

    ~RobotomyRequestForm();

    RobotomyRequestForm(const std::string &target);

    void execute(Bureaucrat const &executor) const;
};

#endif