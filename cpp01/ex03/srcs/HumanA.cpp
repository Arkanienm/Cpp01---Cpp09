#include <iostream>
#include <ostream>
#include <string>
#include "../includes/HumanA.hpp"

#include <algorithm>

void HumanA::attack()
{
	std::cout << name << " attacks with their " << weapon.getType() << std::endl;
}

HumanA::HumanA(std::string name, Weapon& weapon) : name(name), weapon(weapon)
{

}
