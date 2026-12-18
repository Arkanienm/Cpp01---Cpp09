#include "../includes/MutantStack.hpp"
#include <list>
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"

int main()
{
	std::cout << YELLOW << "---------- MUTANT STACK TEST ----------" << RESET << std::endl;
	MutantStack<int> mstack;
	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
	std::cout << *it << std::endl;
	++it;
	}
	ite--;
	std::stack<int> s(mstack);
	std::cout << *mstack.begin() << std::endl;
	std::cout << *ite << std::endl;

	std::cout << std::endl << YELLOW << "---------- COPY STACK TEST ----------" << RESET << std::endl;

	MutantStack<int> mainStack;
	mainStack.push(42);
	mainStack.push(54);

	MutantStack<int> copyStack(mainStack);

	MutantStack<int> operatorStack = copyStack;

	copyStack.push(100);
	
	std::cout  << CYAN << "Main stack size = "  << BLUE << mainStack.size() << CYAN <<", should be 2" << RESET << std::endl;
	std::cout  << CYAN << "Copied stack size = "  << BLUE << copyStack.size() << CYAN <<", should be 3" << RESET << std::endl;

	std::cout << std::endl << YELLOW << "---------- LIST TEST ----------" << RESET << std::endl;
	
	std::list<int> lst;
	lst.push_back(5);
	lst.push_back(17);
	std::cout << lst.back() << std::endl;
	lst.pop_back();
	std::cout << lst.size() << std::endl;
	lst.push_back(3);
	lst.push_back(5);
	lst.push_back(737);
	lst.push_back(0);
	std::list<int>::iterator it2 = lst.begin();
	std::list<int>::iterator ite2 = lst.end();
	++it2;
	--it2;
	while (it2 != ite2)
	{
	std::cout << *it2 << std::endl;
	++it2;
	}
	ite2 --;
	std::list<int> s2(lst);
	std::cout << *lst.begin() << std::endl;
	std::cout << *ite2 << std::endl;

	std::cout << std::endl << YELLOW << "---------- STRING TEST ----------" << RESET << std::endl;

	MutantStack<std::string> strStack;
	strStack.push("-Hi how are you ?");
	strStack.push("-Im fine and you ?");
	strStack.push("-Im good too ?");
	for (MutantStack<std::string>::iterator it = strStack.begin(); it != strStack.end(); *it++)
		std::cout << *it << std::endl;
	std::cout << CYAN << "First input = " << RESET << *strStack.begin() << std::endl;
	MutantStack<std::string>::iterator itLast = strStack.end();
	itLast--; 
	std::cout << CYAN << "Last input = " << RESET << *itLast << std::endl; 
	return 0;
}