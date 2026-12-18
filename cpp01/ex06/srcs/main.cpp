#include "../includes/Harl.hpp"
#include "iostream"
#include <string>

int main(int ac, char** av)
{
	if (ac != 2 || !av[1])
		return 0;

	std::string level = av[1];
	Harl harl;
	harl.complain(level);
}