#include "AMateria.hpp"

AMateria::AMateria(std::string const & type)
{
    this->type = type;
    std::cout << "AMateria Default Constructor Called" <<std::endl;
}
AMateria::AMateria(const AMateria& ref_obj)
{
    *this = ref_obj;
    std::cout << "AMateria Copy Constructor Called" <<std::endl;
}
AMateria& AMateria::operator=(const AMateria& ref_obj)
{
    if (this != &ref_obj)
        this->type = ref_obj.getType();
    std::cout << "AMateria Copy Assignment Operator Called" <<std::endl;
    return (*this);
}
AMateria::~AMateria()
{
    std::cout << "AMateria Destructor Called" <<std::endl;
}

std::string const & AMateria::getType() const
{
    return (type);
}

