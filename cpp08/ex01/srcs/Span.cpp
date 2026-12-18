#include "../includes/Span.hpp"

Span::Span() : _maxSize(0) {}
Span::Span(const Span& src) 
{
	*this = src;
}
Span::Span(unsigned int N) : _maxSize(N){}
Span& Span::operator=(const Span& src)
{
	if (this != &src)
	{
		this->_maxSize = src._maxSize;
		this->_vec = src._vec;
	}
	return *this;
}
Span::~Span(){}

Span::MaxSizeException::MaxSizeException(){}
const char *Span::MaxSizeException::what() const throw()
{
	return "Max size is already reached .";
}

Span::NotEnoughNumber::NotEnoughNumber(){}
const char *Span::NotEnoughNumber::what() const throw()
{
	return "Not enough number in the container .";
}

void Span::addNumber(int number)
{
	if (_vec.size() >= _maxSize)
		throw MaxSizeException();
	_vec.push_back(number);
}

unsigned int Span::shortestSpan()
{
	if (_vec.size() < 2)
		throw NotEnoughNumber();
	std::sort(_vec.begin(), _vec.end());
	unsigned int minDiff = static_cast<unsigned int>(_vec.at(1)) - static_cast<unsigned int>(_vec.at(0));
	for (unsigned int i = 2; i < _vec.size(); i++)
	{
		if (static_cast<unsigned int>(_vec.at(i)) - static_cast<unsigned int>(_vec.at(i - 1)) < minDiff)
			minDiff = static_cast<unsigned int>(_vec.at(i)) - static_cast<unsigned int>(_vec.at(i - 1));
	}
	return minDiff;
}

unsigned int Span::longestSpan()
{
	if (_vec.size() < 2)
		throw NotEnoughNumber();
	unsigned int diff = static_cast<unsigned int> (*std::max_element(_vec.begin(), _vec.end())) - static_cast<unsigned int>(*std::min_element(_vec.begin(), _vec.end()));
	return diff;
}