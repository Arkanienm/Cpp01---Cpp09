#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP
#include <iostream>
#include <string>
#include <stack>
#include <deque>
#include <algorithm>
#include <iterator>
#include <string>

template <typename T>
class MutantStack : public std::stack<T>
{
	private :
	public :
		MutantStack();
		MutantStack(const MutantStack& src);
		MutantStack& operator=(const MutantStack& src);
		~MutantStack();
		typedef typename std::stack<T>::container_type::iterator iterator;
		iterator begin() { return this->c.begin(); }
		iterator end() { return this->c.end(); }
};

#include "../srcs/MutantStack.tpp"
#endif