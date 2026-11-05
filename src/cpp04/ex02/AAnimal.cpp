#include "AAnimal.hpp"

AAnimal::AAnimal(): type("AAnimal")
{
    std::cout << "AAnimal Default Constructor Called" <<std::endl;
}
AAnimal::AAnimal(const AAnimal& ref_obj)
{
    *this = ref_obj;
    std::cout << "AAnimal Copy Constructor Called" <<std::endl;
}
AAnimal& AAnimal::operator=(const AAnimal& ref_obj)
{
    type = ref_obj.type;
    std::cout << "AAnimal Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
AAnimal::~AAnimal()
{
    std::cout << "AAnimal Destructor Called" <<std::endl;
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
