#include "../includes/Span.hpp"
#include <iostream>
#include <climits>
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"


int main()
{
	std::cout << std::endl << YELLOW << "---------- GIVED TEST ----------" << RESET << std::endl;
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << CYAN << "Shortest span : " << BLUE << sp.shortestSpan() << RESET << std::endl;
	std::cout << CYAN << "Longest span : " << BLUE << sp.longestSpan() << RESET << std::endl;


	std::cout << std::endl << YELLOW << "---------- WORKING TEST ----------" << RESET << std::endl;

	Span sp2 = Span(100);
	std::vector<int> vec;
	try
	{
		for (int i = 0; i < 100; i++)
		vec.push_back(i);
		sp2.addNumbers(vec.begin(), vec.end());
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	try
	{
		std::cout << CYAN << "Shortest span : " << BLUE << sp2.shortestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	
	try
	{
		std::cout << CYAN << "Longest span : " << BLUE << sp2.longestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}


	std::cout << std::endl << YELLOW << "---------- FAILING TEST ----------" << RESET << std::endl;

	Span sp3 = Span(50);

	try
	{
		sp3.addNumber(1);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		std::cout << CYAN << "Shortest span : " << BLUE << sp3.shortestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	try
	{
		std::cout << CYAN << "Longest span : " << BLUE << sp3.longestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}


	std::cout << std::endl << YELLOW << "---------- LIMITS TEST ----------" << RESET << std::endl;
	
	Span sp4 = Span(5);
	try
	{
		sp4.addNumber(INT_MAX);
		sp4.addNumber(INT_MIN);
		sp4.addNumber(0);
		sp4.addNumber(4);
		sp4.addNumber(5);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		std::cout << CYAN << "Shortest span : " << BLUE << sp4.shortestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		std::cout << CYAN << "Longest span : " << BLUE << sp4.longestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}


	std::cout << std::endl << YELLOW << "---------- OVERSIZE TEST ----------" << RESET << std::endl;
	try
	{
		sp4.addNumber (6);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << '\n' << RESET;
	}


	std::cout << std::endl << YELLOW << "---------- EMPTY SPAN TEST ----------" << RESET << std::endl;
	
	Span sp5 = Span(100);
	try
	{
		std::cout << CYAN << "Shortest span : " << BLUE << sp5.shortestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	try
	{
		std::cout << CYAN << "longest span : " << BLUE << sp5.longestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	
	
	std::cout << std::endl << YELLOW << "---------- NEGATIVE TEST ----------" << RESET << std::endl;

	Span sp6 = Span(4);
	try
	{
		sp6.addNumber(-1);
		sp6.addNumber(-50);
		sp6.addNumber(-52);
		sp6.addNumber(-55);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	try
	{
		std::cout << CYAN << "Shortest span : " << BLUE << sp6.shortestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		std::cout << CYAN << "Longest span : " << BLUE << sp6.longestSpan() << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n';
	}
	return 0;
}