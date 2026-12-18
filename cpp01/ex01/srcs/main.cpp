#include "../includes/Zombie.hpp"

int main()
{
	int N = 4;
	Zombie* z = zombieHorde(N, "bob");
	for (int i = 0; i < N; i++)
		z[i].announce();
	delete[] z;
}