#include "./src/Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat bureaucrat = Bureaucrat("Elvis", 151);
    }
    catch (const std::exception &e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}
