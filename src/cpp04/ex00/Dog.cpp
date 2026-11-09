#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << BLUE << "Dog Default Constructor Called" << RESET <<std::endl;
}
Dog::Dog(const Dog& ref_obj)
{
    *this = ref_obj;
    std::cout << BLUE << "Dog Copy Constructor Called" << RESET <<std::endl;
}
Dog& Dog::operator=(const Dog& ref_obj)
{
    type = ref_obj.type;
    std::cout << BLUE << "Dog Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
Dog::~Dog()
{
    std::cout << BLUE << "Dog Destructor Called" << RESET <<std::endl;
}
void Dog::makeSound() const
{
    std::cout << BLUE << "bow-wow bow-wow!!" << RESET <<std::endl;
}
