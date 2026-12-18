#ifndef ICE_HPP
#define ICE_HPP
#include <string>
#include "AMateria.hpp"

class Ice : public AMateria
{
	public:
		Ice();
		Ice(Ice const &src);
		Ice(std::string const &type);
		std::string const &getType() const;
		Ice &operator=(Ice const &src);
		virtual AMateria* clone() const;
		void use(ICharacter& target);
		~Ice();
};

#endif