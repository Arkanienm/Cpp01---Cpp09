#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <stdexcept>
#include <algorithm>

class NotFoundExcept : public std::exception
{
	public:
	NotFoundExcept(){}
	virtual const  char* what() const throw()
	{
		return "Can't find the element .";
	}
};

template<typename T>
typename T::iterator easyfind(T &container, int value)
{
	typename T::iterator it;
	it = std::find(container.begin(), container.end(), value);
	if (it == container.end())
		throw NotFoundExcept();
	return it;
}

#endif