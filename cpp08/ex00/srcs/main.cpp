#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#include <iostream>
#include <ostream>
#include <string>
#include <vector>
#include <deque>
#include <list>
#include "../includes/easyfind.hpp"

int main()
{
	std::cout << YELLOW << "---------- VECTOR TEST ----------" << RESET << std::endl;
	std::cout << MAGENTA << "IT CONTAINS {10, 20, 30, 40}" << RESET << std::endl << std::endl;
	std::vector<int> vec;
	vec.push_back(10);
	vec.push_back(20);
	vec.push_back(30);
	vec.push_back(40);
	std::vector<int>::iterator it1;
	std::cout << CYAN << "LOOKING FOR 50 : " << RESET << std::endl;
	try
	{
		it1 = easyfind(vec, 50);
		std::cout << GREEN << "Found number : " << *it1 << RESET << std::endl;
	}
	catch(const NotFoundExcept& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
	std::cout << CYAN << "LOOKING FOR 40 : " << RESET << std::endl;
	try
	{
		it1 = easyfind(vec, 40);
		std::cout << GREEN << "Found number : " << *it1 << RESET << std::endl;
	}
	catch(const NotFoundExcept& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
	std::cout << std::endl << YELLOW << "---------- DEQUE TEST ----------" << RESET << std::endl ;
	std::cout << MAGENTA << "IT CONTAINS {25, 54, 42, 161189}" << RESET << std::endl << std::endl;
	std::deque<int> deq1;
	deq1.push_back(25);
	deq1.push_back(54);
	deq1.push_back(42);
	deq1.push_back(161189);
	std::deque<int>::iterator it2;
	std::cout << CYAN << "LOOKING FOR 161186 : " << RESET << std::endl;
	try
	{
		it2 = easyfind(deq1, 161186);
		std::cout << GREEN << "Found number : " << *it2 << RESET << std::endl;
	}
	catch(const NotFoundExcept& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
	std::cout << CYAN << "LOOKING FOR 161189 : " << RESET << std::endl;
	try
	{
		it2 = easyfind(deq1, 161189);
		std::cout << GREEN << "Found number : " << *it2 << RESET << std::endl;
	}
	catch(const NotFoundExcept& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
	std::cout << std::endl << YELLOW  <<"---------- LIST TEST ----------" << RESET << std::endl;
	std::cout << MAGENTA << "IT CONTAINS {128, 256, 512, 1024, 2048, 4096, 8192}" << RESET << std::endl << std::endl;
	std::list<int> lst1;
	lst1.push_back(128);
	lst1.push_back(256);
	lst1.push_back(512);
	lst1.push_back(1024);
	lst1.push_back(2048);
	lst1.push_back(4096);
	lst1.push_back(8192);
	std::list<int>::iterator it3;
	std::cout << CYAN << "LOOKING FOR 4096 : " << RESET << std::endl;
	try
	{
		it3 = easyfind(lst1, 4096);
		std::cout << GREEN << "Found number : " << *it3 << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
	std::cout << std::endl << CYAN << "LOOKING FOR 0 : " << RESET << std::endl;
	try
	{
		it3 = easyfind(lst1, 0);
		std::cout << GREEN << "Found number : " << *it3 << RESET << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << e.what() << RESET << '\n' << '\n';
	}
}