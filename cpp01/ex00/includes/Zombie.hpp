#ifndef CPP01_ZOMBIE_HPP
#define CPP01_ZOMBIE_HPP
#include <string>
#include <iostream>

class Zombie
{
	public:
		Zombie(const std::string& name);
		~Zombie();
		void announce() const;
		std::string get_name() const;
	private:
		std::string name;
};

Zombie* newZombie( std::string name );
void randomChump( std::string name );

#endif