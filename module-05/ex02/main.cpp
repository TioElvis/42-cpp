#include "./src/Bureaucrat.hpp"
#include "./src/PresidentialPardonForm.hpp"
#include "./src/RobotomyRequestForm.hpp"
#include "./src/ShrubberyCreationForm.hpp"

int main()
{
    {
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        PresidentialPardonForm form = PresidentialPardonForm();

        form.beSigned(elvis);
        form.execute(elvis);
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        RobotomyRequestForm form = RobotomyRequestForm();

        form.beSigned(elvis);

        elvis.executeForm(form);
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        ShrubberyCreationForm form = ShrubberyCreationForm();

        form.beSigned(elvis);
        form.execute(elvis);
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 42);

        PresidentialPardonForm form = PresidentialPardonForm();

        try
        {
            elvis.signForm(form);
        }
        catch (const AForm::GradeTooLowException &e)
        {
            std::cerr << e.what() << '\n';
        }

        try
        {
            form.execute(elvis);
        }
        catch (const AForm::FormNotSignedException &e)
        {
            std::cerr << e.what() << '\n';
        }
        catch (const AForm::GradeTooLowException &e)
        {
            std::cerr << e.what() << '\n';
        }
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 25);

        PresidentialPardonForm form = PresidentialPardonForm();

        elvis.signForm(form);

        try
        {
            form.execute(elvis);
        }
        catch (const AForm::FormNotSignedException &e)
        {
            std::cerr << e.what() << '\n';
        }
        catch (const AForm::GradeTooLowException &e)
        {
            std::cerr << e.what() << '\n';
        }
    }
}
