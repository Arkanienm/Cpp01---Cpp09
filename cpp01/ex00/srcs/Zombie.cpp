#include "../includes/Zombie.hpp"

std::string Zombie::get_name(void) const
{
	return Zombie::name;
}

void Zombie::announce() const
{
	std::cout << get_name() << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

Zombie::Zombie(const std::string& name) : name(name)
{

}

Zombie::~Zombie()
{
	std::cout << "Zombie " << this->name << " is dead" << std::endl;
}