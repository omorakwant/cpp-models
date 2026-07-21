#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
	std::cout << "----- Basic Form and Bureaucrat -----" << std::endl;
	try
	{
		Bureaucrat boss("Boss", 1);
		Form form("Tax Form", 50, 25);

		std::cout << boss << std::endl;
		std::cout << form << std::endl;
		boss.signForm(form);
		std::cout << form << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n----- Grade too low to sign -----" << std::endl;
	try
	{
		Bureaucrat intern("Intern", 100);
		Form form("Vacation Form", 50, 25);

		std::cout << intern << std::endl;
		intern.signForm(form);
		std::cout << form << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n----- Invalid form grades -----" << std::endl;
	try
	{
		Form badForm("Bad Form", 0, 25);
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	try
	{
		Form badForm("Bad Form", 25, 151);
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	std::cout << "\n----- Invalid bureaucrat grades -----" << std::endl;
	try
	{
		Bureaucrat invalid("Invalid", 0);
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	try
	{
		Bureaucrat invalid("Invalid", 151);
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl;
	}

	return 0;
}
