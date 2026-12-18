#include "../includes/string_replace.hpp"

void string_replace(std::string& str, std::string s1, std::string s2)
{
	if (s1.empty())
		return;

	size_t pos = 0;
	while ((pos = str.find(s1, pos)) != std::string::npos)
	{
		str.erase(pos, s1.length());
		str.insert(pos, s2);
		pos += s2.length();
	}
}
