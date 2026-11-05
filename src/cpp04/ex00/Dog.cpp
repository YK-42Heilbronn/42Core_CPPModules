#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog Default Constructor Called" <<std::endl;
}
Dog::Dog(const Dog& ref_obj)
{
    *this = ref_obj;
    std::cout << "Dog Copy Constructor Called" <<std::endl;
}
Dog& Dog::operator=(const Dog& ref_obj)
{
    type = ref_obj.type;
    std::cout << "Dog Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Dog::~Dog()
{
    std::cout << "Dog Destructor Called" <<std::endl;
}
void Dog::makeSound() const
{
    std::cout << "bow-wow bow-wow!!" <<std::endl;
}