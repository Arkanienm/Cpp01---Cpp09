#ifndef SPAN_HPP
#define SPAN_HPP
#include <algorithm>
#include <vector>
#include <stdexcept>
#include <string>
#include <iterator>
class Span
{
	private:
		unsigned int _maxSize;
		std::vector<int> _vec;
	public:
		Span();
		Span(const Span&);
		Span& operator=(const Span& src);
		Span(unsigned int N);
		~Span();

		void addNumber(int number);

		template <typename Iterator>
		void addNumbers(Iterator begin, Iterator end)
		{
			unsigned int distance = std::distance(begin, end);
			
			if (_vec.size() + distance > _maxSize)
				throw MaxSizeException();
			
			_vec.insert(_vec.end(), begin, end);
		}

		unsigned int shortestSpan();
		unsigned int longestSpan();
		class MaxSizeException : public std::exception
		{
			public :
				MaxSizeException();
				virtual const char *what() const throw();
		};
		class NotEnoughNumber : public std::exception
		{
			public :
				NotEnoughNumber();
				virtual const char *what() const throw();
		};
};

#endif