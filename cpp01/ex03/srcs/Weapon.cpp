#include "../includes/Weapon.hpp"

void Weapon::setType(std::string typeName)
{
	type = typeName;
}

const std::string Weapon::getType() const
{
	return type;
}

Weapon::Weapon(std::string type)
{
	this->type = type;
}
