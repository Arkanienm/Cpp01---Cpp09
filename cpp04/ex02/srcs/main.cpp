#include <iostream>
#include "../includes/Animal.hpp"
#include "../includes/Dog.hpp"
#include "../includes/Cat.hpp"
#include "../includes/WrongAnimal.hpp"
#include "../includes/WrongCat.hpp"
#include "../includes/Brain.hpp"

int main()
{
    std::cout << "Init Animals Cat and Dogs : " << std::endl;

    Animal* myAnimals[10];

    for (int i = 0; i < 10; i++)
    {
        if (i < 5)
            myAnimals[i] = new Dog();
        else
            myAnimals[i] = new Cat();
    }
    std::cout << std::endl << "Delete Animals Cat and Dogs : " << std::endl;

    for (int i = 0; i < 10; i++)
    {
        delete myAnimals[i];
    }

    std::cout << std::endl << "Deap Copy Test : " << std::endl;

    Dog* originalDog = new Dog();
    std::cout << originalDog->getType() << std::endl;
    Dog* copyDog = new Dog(*originalDog);
    std::cout << copyDog->getType() << std::endl;
    delete originalDog;
    delete copyDog;
    Cat cat1;
    Cat cat2;
    cat1 = cat2;
    return 0;
}