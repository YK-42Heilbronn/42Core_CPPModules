#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

/* 
Resources:

Questions:
    - what is difference between virtual and non-virtual destructor?
    - why we need it especially cleaning up the pointers of the abstract class as object type?
    - what default specifier does?
    - what is advantage of a destructor as a abstract member of the class?

*/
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

    // ----------------------------------------------------
    // Animal **animals = new Animal*[10];

    // int ind = 0;
    // std::cout << "=======================" <<std::endl;
    // std::cout << "=== now cat objects ===" <<std::endl;
    // std::cout << "=======================" <<std::endl;
    // while (ind<5)
    // {
    //     animals[ind++] = new Dog();
    // }
    // std::cout << "=======================" <<std::endl;
    // std::cout << "=== now dog objects ===" <<std::endl;
    // std::cout << "=======================" <<std::endl;
    // while (ind<10)
    // {
    //     animals[ind++] = new Cat();
    // }

    // std::cout << "===============================" <<std::endl;
    // std::cout << "=== now objects destruction ===" <<std::endl;
    // std::cout << "===============================" <<std::endl;
    // ind = 0;
    // while (ind < 10)
    // {
    //     delete animals[ind++];
    // }
    // delete[] animals;

    // ---- testing ----
    AAnimal *n = new Dog();
    std::cout << n->getType() <<std::endl;
    delete n;
    return 0;
} 
