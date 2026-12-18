#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP
#include <string>
#include "IMateriaSource.hpp"
#include <cstddef>

class MateriaSource : public IMateriaSource
{
	public:
		MateriaSource();
		MateriaSource(MateriaSource const &src);
		MateriaSource &operator=(MateriaSource const &src);
		void learnMateria(AMateria* m);
		AMateria* createMateria(std::string const &type);
		~MateriaSource();
	private:
		AMateria* _templates[4];
};

#endif