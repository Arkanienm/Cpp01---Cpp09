#include "../includes/AMateria.hpp"

AMateria::AMateria() : type("unknown"){}

AMateria::AMateria(std::string const &type) : type(type){}

AMateria::~AMateria(){}

AMateria::AMateria(AMateria const &src) : type(src.getType()){}

AMateria& AMateria::operator=(const AMateria &src)
{
	(void)src;
	return *this;
}

std::string const &AMateria::getType() const
{
	return this->type;
}