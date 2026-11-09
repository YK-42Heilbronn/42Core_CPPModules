#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    _brain = new Brain();
    std::cout << BLUE << "Dog Default Constructor Called" << RESET <<std::endl;
}
Dog::Dog(const Dog& ref_obj)
{
    *this = ref_obj;
    std::cout << BLUE << "Dog Copy Constructor Called" << RESET <<std::endl;
}
// deep copy: delete old pointers and create new ones
// _brain = new Brain(*(ref_obj._brain));
// shallow copy & creates dangling pointers in destruction phase
// _brain = ref_obj._brain;
Dog& Dog::operator=(const Dog& ref_obj)
{
    if (this != &ref_obj)
    {
        type = ref_obj.type;
        _brain = new Brain(*(ref_obj._brain));
    }
    std::cout << BLUE << "Dog Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
Dog::~Dog()
{
    delete _brain;
    _brain = 0;
    std::cout << BLUE << "Dog Destructor Called" << RESET <<std::endl;
}
void Dog::makeSound() const
{
    std::cout << "bow-wow bow-wow!!" <<std::endl;
}

