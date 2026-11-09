#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

void creating_and_testing_animal_array_objects()
{
    Animal **animals = new Animal*[10];

    int ind = 0;
    std::cout << "=======================" <<std::endl;
    std::cout << "=== now dog objects ===" <<std::endl;
    std::cout << "=======================" <<std::endl;
    while (ind<5)
    {
        animals[ind++] = new Dog();
    }
    std::cout << "=======================" <<std::endl;
    std::cout << "=== now cat objects ===" <<std::endl;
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
}

void testing_coping_ways()
{
    Dog d1;
    Dog d2(d1);

    std::cout << "=== checking brain object ptr addresses are different ===" <<std::endl;
    std::cout << d1.getBrain() << std::endl;
    std::cout << d2.getBrain() << std::endl;

    d1.getBrain()->ideas[0] = "dog born";
    d1.getBrain()->ideas[1] = "dog senses activated";
    d1.getBrain()->ideas[2] = "dog drinks milk";

    Dog d3(d1);

    int i = -1;
    std::cout << RED << "========== Dog 1 ==========" << RESET <<std::endl;
    while (++i < 100)
    {
        if (!d1.getBrain()->ideas[i].empty())
            std::cout << MAGENTA << d1.getBrain()->ideas[i] << RESET <<std::endl;
        else
            break;
    }
    i = -1;
    std::cout << RED << "========== Dog 2 ==========" << RESET <<std::endl;
    while (++i < 100)
    {
        if (!d2.getBrain()->ideas[i].empty())
            std::cout << d2.getBrain()->ideas[i] <<std::endl;
        else
            break;
    }
    i = -1;
    std::cout << RED << "========== Dog 3 ==========" << RESET <<std::endl;
    while (++i < 100)
    {
        if (!d3.getBrain()->ideas[i].empty())
            std::cout << CYAN << d3.getBrain()->ideas[i] << RESET  << std::endl;
        else
            break;
    }
}
int main()
{
    // --- Given in the Subject ---
    std::cout << "============================\n" <<
    "======= Subject Tests =======\n" <<
    "============================\n" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); //will output the cat sound!
    j->makeSound();


    delete j;
    delete i;

    // --- Tests ---
    std::cout << "============================\n" <<
    "======= Custom Tests =======\n" <<
    "============================\n" << std::endl;
    testing_coping_ways();
    creating_and_testing_animal_array_objects();

    return 0;
}
