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
Dog& Dog::operator=(const Dog& ref_obj)
{
    if (this != &ref_obj)
    {
        type = ref_obj.type;
        // deep copy
        _brain = new Brain(*(ref_obj._brain));
        // // shallow copy & creates dangling pointers in destruction phase
        // _brain = ref_obj._brain; 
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
Brain* Dog::getBrain() const
{
    return (_brain);
}
void Dog::setBrain(Brain* new_brain)
{
    *_brain = *new_brain;
}
