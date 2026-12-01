#include "./src/Bureaucrat.hpp"

int main()
{
    {
        Bureaucrat elvis = Bureaucrat();

        std::cout << elvis;
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        std::cout << elvis;
    }

    {
        try
        {
            Bureaucrat elvis = Bureaucrat("Elvis", 0);
        }
        catch (Bureaucrat::GradeTooHighException &e)
        {
            std::cerr << e.what() << std::endl;
        }
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 1);

        try
        {
            elvis.increment();
        }
        catch (Bureaucrat::GradeTooHighException &e)
        {
            std::cerr << e.what() << std::endl;
        }
    }

    {
        try
        {
            Bureaucrat elvis = Bureaucrat("Elvis", 151);
        }
        catch (Bureaucrat::GradeTooLowException &e)
        {
            std::cerr << e.what() << std::endl;
        }
    }

    {
        Bureaucrat elvis = Bureaucrat("Elvis", 150);

        try
        {
            elvis.decrement();
        }
        catch (Bureaucrat::GradeTooLowException &e)
        {
            std::cerr << e.what() << std::endl;
        }
    }

    return 0;
}
