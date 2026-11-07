#include "Animal.hpp"

Animal::Animal(): type("Animal")
{
    std::cout << GREEN << "Animal Default Constructor Called" << RESET <<std::endl;
}
Animal::Animal(const Animal& ref_obj)
{
    *this = ref_obj;
    std::cout << GREEN << "Animal Copy Constructor Called" << RESET <<std::endl;
}
Animal& Animal::operator=(const Animal& ref_obj)
{
    type = ref_obj.type;
    std::cout << GREEN << "Animal Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
Animal::~Animal()
{
    std::cout << GREEN << "Animal Destructor Called" << RESET <<std::endl;
}
std::string Animal::getType() const
{
    return (type);
}
void Animal::setType(std::string new_type)
{
    type = new_type;
}
void Animal::makeSound() const
{
    std::cout << "animal sound" <<std::endl;
}
