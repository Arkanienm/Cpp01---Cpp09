#ifndef CHARACTER_HPP
#define CHARACTER_HPP
#include <string>

#include "ICharacter.hpp"

class AMateria;

class Character : public ICharacter
{
	public:
		Character();
		Character(std::string const &name);
		Character(Character const &src);
		Character &operator=(Character const &src);
		std::string const &getName() const;
		void equip(AMateria* m);
		void unequip(int idx);
		void use(int idx, ICharacter& target);
		~Character();

	private:
		std::string _name;
		AMateria* _inventory[4];
};
#endif