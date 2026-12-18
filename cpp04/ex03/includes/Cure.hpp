#ifndef CURE_HPP
#define CURE_HPP
#include <string>
#include "AMateria.hpp"

class Cure : public AMateria
{
	public:
		Cure();
		Cure(Cure const &src);
		Cure(std::string const &type);
		std::string const &getType() const;
		Cure &operator=(Cure const &src);
		virtual AMateria* clone() const;
		void use(ICharacter& target);
		~Cure();
};

#endif