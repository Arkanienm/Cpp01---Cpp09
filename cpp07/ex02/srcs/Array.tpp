#include <iostream>
#include <ostream>

template <typename T>
Array<T>::OutException::OutException(){}

template <typename T>
const char *Array<T>::OutException::what() const throw()
{
	return "Out of bounds";
}

template <typename T>
Array<T>::Array() : _elements(NULL), _n(0)
{
}

template <typename T>
Array<T>::Array(unsigned int n) : _n(n)
{
	_elements = new T[n]();
}

template <typename T>
Array<T>::~Array()
{
	delete[] _elements;
}

template <typename T>
Array<T>::Array(const Array<T>& src) : _elements(NULL), _n(0)
{
	*this = src;
}

template<typename T>
Array<T>& Array<T>::operator=(const Array<T>& src)
{
	delete[] this->_elements;
	this->_n = src._n;
	_elements = new T[_n];
	for (size_t i = 0; i < _n; i++)
		this->_elements[i] = src._elements[i];
	return *this;
}

template<typename T>
T& Array<T>::operator[](unsigned int n)
{
	if (n >= this->_n)
		throw OutException();
	return _elements[n];
}

template<typename T>
const T& Array<T>::operator[](unsigned int n) const
{
	if (n >= this->_n)
		throw OutException();
	return _elements[n];
}