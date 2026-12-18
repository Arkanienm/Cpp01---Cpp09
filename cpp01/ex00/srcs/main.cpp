#include "../includes/Zombie.hpp"

int main()
{
	Zombie* z = newZombie("Bob");
	z->announce();
	delete (z);
	randomChump("Joe");
}