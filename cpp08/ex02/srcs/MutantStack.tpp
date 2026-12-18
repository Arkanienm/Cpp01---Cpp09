#include "../includes/MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack()
{}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack& src)
{
	*this = src;
}

template <typename T>
MutantStack<T>& MutantStack<T>::operator=(const MutantStack& src)
{
	if (this != &src)
		this->c = src.c;
	return *this;
}

template <typename T>
MutantStack<T>::~MutantStack()
{}

