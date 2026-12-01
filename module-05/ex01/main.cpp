#include "./src/Form.hpp"
#include "./src/Bureaucrat.hpp"

int main()
{
    {
        AForm form = AForm();
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        std::cout << form;

        elvis.signForm(form);

        std::cout << form;
        std::cout << elvis;
    }

    {
        AForm form = AForm();
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        std::cout << form;

        form.beSigned(elvis);

        std::cout << form;
        std::cout << elvis;
    }

    {
        try
        {
            AForm form = AForm();
            Bureaucrat elvis = Bureaucrat("Elvis", 84);

            std::cout << form;

            form.beSigned(elvis);

            std::cout << form;
            std::cout << elvis;
        }
        catch (const AForm::GradeTooLowException &e)
        {
            std::cerr << e.what() << '\n';
        }
    }

    {
        AForm form = AForm();
        Bureaucrat elvis = Bureaucrat("Elvis", 84);

        std::cout << form;

        elvis.signForm(form);

        std::cout << form;
        std::cout << elvis;
    }

    return 0;
}
