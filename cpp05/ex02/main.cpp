#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <ctime>
#include <cstdlib>

int main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	Bureaucrat	highGrade("Highness", 1);
	Bureaucrat	lowGrade("Lowly", 150);

	std::cout << "----- ShrubberyCreationForm -----" << std::endl;
	{
		ShrubberyCreationForm	form("home");

		std::cout << form << std::endl;
		lowGrade.signForm(form);
		highGrade.signForm(form);
		lowGrade.executeForm(form);
		highGrade.executeForm(form);
	}

	std::cout << "\n----- RobotomyRequestForm -----" << std::endl;
	{
		RobotomyRequestForm	form("Bender");

		std::cout << form << std::endl;
		highGrade.signForm(form);
		highGrade.executeForm(form);
	}

	std::cout << "\n----- PresidentialPardonForm -----" << std::endl;
	{
		PresidentialPardonForm	form("Arthur Dent");

		std::cout << form << std::endl;
		highGrade.signForm(form);
		highGrade.executeForm(form);
	}

	std::cout << "\n----- Execute unsigned form -----" << std::endl;
	{
		PresidentialPardonForm	form("Ford Prefect");

		highGrade.executeForm(form);
	}

	std::cout << "\n----- Execute with insufficient grade -----" << std::endl;
	{
		PresidentialPardonForm	form("Trillian");

		highGrade.signForm(form);
		lowGrade.executeForm(form);
	}

	return 0;
}
