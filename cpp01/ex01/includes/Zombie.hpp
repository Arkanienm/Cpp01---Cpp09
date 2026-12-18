#ifndef CPP01_ZOMBIE_HPP
#define CPP01_ZOMBIE_HPP
#include <string>
#include <iostream>

class Zombie
{
	public:
		Zombie();
		~Zombie();
		void announce() const;
		void setName(std::string name);
		std::string get_name() const;
	private:
		std::string name;
};

Zombie* zombieHorde(int N, std::string name );
#endif