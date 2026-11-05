#include "Cure.hpp"

Cure::Cure() : AMateria("cure")
{
    std::cout << "Cure Default Constructor Called" <<std::endl;
}
Cure::Cure(const Cure& ref_obj) : AMateria("cure")
{
    *this = ref_obj;
    std::cout << "Cure Copy Constructor Called" <<std::endl;
}
Cure& Cure::operator=(const Cure& ref_obj)
{
    if (this != &ref_obj)
        AMateria::operator=(ref_obj);
    type = ref_obj.getType();
    std::cout << "Cure Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
Cure::~Cure()
{
    std::cout << "Cure Destructor Called" <<std::endl;
}
AMateria* Cure::clone() const
{
    return (new Cure());
}
void Cure::use(ICharacter& target)
{
    std::cout << "* heals " << 
    target.getName() << "'s wounds *" <<std::endl;
}
