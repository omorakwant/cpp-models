#ifndef INTERN_HPP
#define INTERN_HPP

#include <iostream>
#include <string>

class AForm;

class Intern
{
	private:
		typedef AForm *(*FormCreator)(const std::string &target);

		struct FormEntry
		{
			const char	*name;
			FormCreator	create;
		};

		static const FormEntry	_formEntries[3];

		static AForm	*createShrubberyCreationForm(const std::string &target);
		static AForm	*createRobotomyRequestForm(const std::string &target);
		static AForm	*createPresidentialPardonForm(const std::string &target);

	public:
		Intern();
		Intern(const Intern &other);
		Intern &operator=(const Intern &other);
		~Intern();

		AForm	*makeForm(const std::string &formName, const std::string &target) const;
};

#endif
