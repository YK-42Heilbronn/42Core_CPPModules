#include "Animal.hpp"

Animal::Animal(): type("Animal")
{
    std::cout << "Animal Default Constructor Called" <<std::endl;
}
Animal::Animal(const Animal& ref_obj)
{
    *this = ref_obj;
    std::cout << "Animal Copy Constructor Called" <<std::endl;
}
Animal& Animal::operator=(const Animal& ref_obj)
{
    type = ref_obj.type;
    std::cout << "Animal Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Animal::~Animal()
{
    std::cout << "Animal Destructor Called" <<std::endl;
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
