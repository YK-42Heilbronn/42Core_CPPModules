#include "AAnimal.hpp"

AAnimal::AAnimal(): type("AAnimal")
{
    std::cout << GREEN << "AAnimal Default Constructor Called" << RESET <<std::endl;
}
AAnimal::AAnimal(const AAnimal& ref_obj)
{
    *this = ref_obj;
    std::cout << GREEN << "AAnimal Copy Constructor Called" << RESET <<std::endl;
}
AAnimal& AAnimal::operator=(const AAnimal& ref_obj)
{
    type = ref_obj.type;
    std::cout << GREEN << "AAnimal Copy Assignment Operator Called" << RESET <<std::endl;
    return (*this);
}
AAnimal::~AAnimal()
{
    std::cout << GREEN << "AAnimal Destructor Called" << RESET <<std::endl;
}
std::string AAnimal::getType() const
{
    return (type);
}
void AAnimal::setType(std::string new_type)
{
    type = new_type;
}
void AAnimal::makeSound() const
{
    std::cout << "animal sound" <<std::endl;
}
