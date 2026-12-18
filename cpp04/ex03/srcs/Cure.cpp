#include "../includes/Cure.hpp"

#include <iostream>
#include <ostream>

#include "../includes/ICharacter.hpp"

Cure::Cure() : AMateria("cure"){}

Cure::Cure(Cure const &src) : AMateria(src){}

AMateria *Cure::clone() const
{
	return new Cure(*this);
}

Cure &Cure::operator=(Cure const &src)
{
	AMateria::operator=(src);
	return *this;
}

void Cure::use(ICharacter &target)
{
	std::cout<< "* heals " << target.getName() << "'s wounds *" << std::endl;
}

Cure::~Cure(){}
