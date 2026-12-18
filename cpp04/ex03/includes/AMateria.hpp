#ifndef AMATERIA_HPP
#define AMATERIA_HPP
#include <string>

class ICharacter;

class AMateria
{
	public:
		AMateria();
		AMateria(AMateria const &src);
		AMateria(std::string const &type);
		std::string const &getType() const;
		AMateria &operator=(AMateria const &src);
		virtual AMateria* clone() const = 0;
		virtual void use(ICharacter& target) = 0;
		virtual ~AMateria();
	protected:
		std::string type;
};

#endif