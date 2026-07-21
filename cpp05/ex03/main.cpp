#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"
#include <ctime>
#include <cstdlib>

int main()
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	Intern		someRandomIntern;
	Bureaucrat	boss("Boss", 1);

	std::cout << "----- Intern creates known forms -----" << std::endl;
	{
		AForm	*rrf = someRandomIntern.makeForm("robotomy request", "Bender");

		if (rrf)
		{
			boss.signForm(*rrf);
			boss.executeForm(*rrf);
			delete rrf;
		}
	}

	{
		AForm	*scf = someRandomIntern.makeForm("shrubbery creation", "garden");

		if (scf)
		{
			boss.signForm(*scf);
			boss.executeForm(*scf);
			delete scf;
		}
	}

	{
		AForm	*ppf = someRandomIntern.makeForm("presidential pardon", "Marvin");

		if (ppf)
		{
			boss.signForm(*ppf);
			boss.executeForm(*ppf);
			delete ppf;
		}
	}

	std::cout << "\n----- Intern with unknown form name -----" << std::endl;
	{
		AForm	*unknown = someRandomIntern.makeForm("time travel", "TARDIS");

		if (unknown)
			delete unknown;
	}

	return 0;
}
