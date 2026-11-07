#include "AMateria.hpp"

AMateria::AMateria(std::string const & type)
{
    this->type = type;
    // std::cout << BLUE << "AMateria Default Constructor Called"
    // << RESET <<std::endl;
}
AMateria::AMateria(const AMateria& ref_obj)
{
    *this = ref_obj;
    // std::cout << BLUE << "AMateria Copy Constructor Called"
    // << RESET <<std::endl;
}
AMateria& AMateria::operator=(const AMateria& ref_obj)
{
    if (this != &ref_obj)
        this->type = ref_obj.getType();
    // std::cout << BLUE << "AMateria Copy Assignment Operator Called"
    // << RESET <<std::endl;
    return (*this);
}
AMateria::~AMateria()
{
    // std::cout << BLUE << "AMateria Destructor Called"
    // << RESET <<std::endl;
}

std::string const & AMateria::getType() const
{
    return (type);
}
void AMateria::use(ICharacter& target)
{
    (void)target;
}
