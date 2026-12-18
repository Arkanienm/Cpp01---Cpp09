#include "../includes/Ice.hpp"

#include <iostream>
#include <ostream>

#include "ICharacter.hpp"

Ice::Ice() : AMateria("ice"){}

Ice::Ice(Ice const &src) : AMateria(src){}

AMateria *Ice::clone() const
{
	return new Ice(*this);
}

Ice &Ice::operator=(Ice const &src)
{
	AMateria::operator=(src);
	return *this;
}

void Ice::use(ICharacter &target)
{
	std::cout<< "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}

Ice::~Ice(){}
