# cpp-models

A collection of C++ exercises from the 42 school C++ modules, implemented in
C++98.

## Contents

### Module 05 — Repetition and Exceptions (`cpp05/`)

| Exercise | Description |
|----------|-------------|
| `ex00` | `Bureaucrat` class with a bounded grade (1–150) and custom exceptions (`GradeTooHighException`, `GradeTooLowException`). |
| `ex01` | `Form` class that a `Bureaucrat` can sign via `signForm()` / `beSigned()`. |
| `ex02` | `AForm` becomes abstract; adds `ShrubberyCreationForm`, `RobotomyRequestForm`, and `PresidentialPardonForm`, plus `Bureaucrat::executeForm()`. |
| `ex03` | `Intern` class that creates the correct concrete `AForm` from a name string via `makeForm()`, without an if/else-if chain. |

The subject PDF for this module is available at `cpp05/cpp05.pdf`.

## Building

Each exercise directory contains its own `Makefile`:

```sh
cd cpp05/exXX
make
./<binary>
```

All code compiles with:

```sh
c++ -Wall -Wextra -Werror -std=c++98
```

Use `make clean` to remove object files, `make fclean` to also remove the
compiled binary, and `make re` to rebuild from scratch.
