#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <cstdlib>
#include <exception>

template <typename T>
class Array
{
	public:
		Array();
		Array(const Array& src);
		Array(unsigned int n);
		Array& operator=(const Array& src);
		T& operator[](unsigned int n);
		const T& operator[](unsigned int n) const;
		~Array();
		class OutException : public std::exception
		{
			public:
			OutException();
			virtual const char *what() const throw();
		};
	private:
		T *_elements;
		unsigned int _n;
};



#include "../srcs/Array.tpp"

#endif