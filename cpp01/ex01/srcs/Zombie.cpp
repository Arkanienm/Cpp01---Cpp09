#include "../includes/Zombie.hpp"

std::string Zombie::get_name(void) const
{
	return Zombie::name;
}

void Zombie::announce() const
{
	std::cout << get_name() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string name)
{
	this->name = name;
}

Zombie::Zombie()
{

}

Zombie::~Zombie()
{
	std::cout << "Zombie " << this->name << " is dead" << std::endl;
}