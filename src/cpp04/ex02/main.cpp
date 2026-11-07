#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{
    // --- Given in the Subject ---
    // an abstract class as an pointer type is valid
    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();

    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound(); //will output the cat sound!
    j->makeSound();

    delete j;
    delete i;
    
    // // --- Testing Abstract Class Initialization ---
    // to execute following piece of code
    // pure virtual function in the AAnimal needs to be non-pure-virtual
    // AAnimal a;
    // a.makeSound();

    // --- Testing Derived Classes ---
    // by commenting the makeSound in both derived classes
    // and having common behavior defined in the base class
    // do not forget to uncomment hpp file declaration
    // will result the "variable type 'Dog' is an abstract class"
    Dog d;
    d.AAnimal::makeSound();
    d.makeSound();

    return 0;
} 
