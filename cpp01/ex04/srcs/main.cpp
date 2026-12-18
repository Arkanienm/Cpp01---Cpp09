#include <iostream>
#include "../includes/string_replace.hpp"
#include <fstream>
#include <string>

int main(int ac, char **av)
{
	if (ac != 4)
		return 1;
	char* filename = av[1];
	std::string line;
	std::string s1 = av[2];
	std::string s2 = av[3];

	std::ifstream MyFile(filename);
	if (!MyFile.is_open())
	{
		std::cout << "Unable to open the infile " << filename << std::endl;
		return 1;
	}

	std::string OutFileName = filename;
	OutFileName.append(".replace");
	std::ofstream MyFile2(OutFileName.c_str());
	if (!MyFile2.is_open())
	{
		MyFile.close();
		std::cout << "Unable to open the outfile " << OutFileName << std::endl;
		return 1;
	}

	std::string final_line;

	final_line = "";
	while (getline(MyFile, line))
	{
		string_replace(line, s1, s2);
		MyFile2 << line;
		if (!MyFile.eof())
			MyFile2 << std::endl;
	}
	MyFile.close();
	MyFile2.close();
}