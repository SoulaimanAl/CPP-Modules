#include "ShrubberyCreationForm.hpp"
#include <fstream>

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), name("Default") {};

ShrubberyCreationForm::ShrubberyCreationForm( ShrubberyCreationForm& P ) : AForm(P.name, 145, 137), name(P.name) {};

ShrubberyCreationForm::ShrubberyCreationForm( const std::string target ) : AForm("ShrubberyCreationForm", 145, 137), name(target) {};

const ShrubberyCreationForm& ShrubberyCreationForm::operator=( const ShrubberyCreationForm& P )
{
    (void)P;

    return (*this);
}

void ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
    if (!this->getSign() || executor.getGrade() > this->getGradeExecuted())
        throw ShrubberyCreationForm::GradeTooLowException();

    std::string     n = this->name + "_shrubbery";
    std::string     tree[10] = {
    "      *",
    "      /\\",
    "     /++\\",
    "    /_()_\\",
    "   /++/\\++\\",
   "  /__/__\\__\\",
  " /++/\\++/\\++\\",
 "/__\\__\\/__/__\\",
  "     ||||",
  "     ||||"
    };
    std::ofstream      file(n.c_str());

    if (!file.is_open())
        return ;
    for (int i = 0; i < 10; i++)
    {
        file << tree[i];
        file << "\n";
    }
    file.close(); 
}

ShrubberyCreationForm::~ShrubberyCreationForm() { std::cout << "ShrubberyCreationForm Destructor called!" << std::endl; }