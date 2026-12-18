#include "../includes/Harl.hpp"
#include "iostream"
#include <string>

int main()
{
	std::string level;

	while (level.empty())
	{
		std::cout << "Write a level : " << std::endl;
		getline(std::cin, level);
	}
	Harl harl;

	harl.complain(level);
}