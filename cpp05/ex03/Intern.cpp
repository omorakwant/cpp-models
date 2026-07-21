#include "Intern.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

const Intern::FormEntry	Intern::_formEntries[3] =
{
	{ "shrubbery creation", &Intern::createShrubberyCreationForm },
	{ "robotomy request",   &Intern::createRobotomyRequestForm },
	{ "presidential pardon", &Intern::createPresidentialPardonForm }
};

Intern::Intern()
{
}

Intern::Intern(const Intern &other)
{
	(void)other;
}

Intern &Intern::operator=(const Intern &other)
{
	(void)other;
	return *this;
}

Intern::~Intern()
{
}

AForm *Intern::createShrubberyCreationForm(const std::string &target)
{
	return (new ShrubberyCreationForm(target));
}

AForm *Intern::createRobotomyRequestForm(const std::string &target)
{
	return (new RobotomyRequestForm(target));
}

AForm *Intern::createPresidentialPardonForm(const std::string &target)
{
	return (new PresidentialPardonForm(target));
}

AForm *Intern::makeForm(const std::string &formName, const std::string &target) const
{
	static const size_t	count = sizeof(_formEntries) / sizeof(_formEntries[0]);

	for (size_t i = 0; i < count; i++)
	{
		if (formName == _formEntries[i].name)
		{
			AForm	*form = _formEntries[i].create(target);

			std::cout << "Intern creates " << form->getName() << std::endl;
			return (form);
		}
	}
	std::cout << "Intern couldn't find a form named \"" << formName << "\"." << std::endl;
	return (NULL);
}
