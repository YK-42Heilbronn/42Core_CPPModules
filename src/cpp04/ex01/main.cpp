#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"


int main()
{
    // const Animal* j = new Dog();
    // const Animal* i = new Cat();

    // // std::cout << j->getType() << " " << std::endl;
    // // std::cout << i->getType() << " " << std::endl;
    // // i->makeSound(); //will output the cat sound!
    // // j->makeSound();


    // delete j;
    // delete i;


    Animal **animals = new Animal*[10];

    int ind = 0;
    std::cout << "=======================" <<std::endl;
    std::cout << "=== now cat objects ===" <<std::endl;
    std::cout << "=======================" <<std::endl;
    while (ind<5)
    {
        animals[ind++] = new Dog();
    }
    std::cout << "=======================" <<std::endl;
    std::cout << "=== now dog objects ===" <<std::endl;
    std::cout << "=======================" <<std::endl;
    while (ind<10)
    {
        animals[ind++] = new Cat();
    }

    std::cout << "===============================" <<std::endl;
    std::cout << "=== now objects destruction ===" <<std::endl;
    std::cout << "===============================" <<std::endl;
    ind = 0;
    while (ind < 10)
    {
        delete animals[ind++];
    }
    delete[] animals;
    return 0;
} 
