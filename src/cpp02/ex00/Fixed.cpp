#include "Fixed.hpp"

// Fixed::Fixed()
// {
//     std::cout << "Default constructor called" <<std::endl;
// }

Fixed::Fixed(const Fixed& ref)
{
    setRawBits(ref.getRawBits());
    std::cout << "Copy constructor called" <<std::endl;
}

Fixed& Fixed::operator= (const Fixed& ref)
{
    setRawBits(ref.getRawBits());
    std::cout << "Copy assignment operator called" <<std::endl;
    return *this;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" <<std::endl;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" <<std::endl;
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    value = raw;
}
