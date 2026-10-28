#include "Fixed.hpp"

// Fixed::Fixed()
// {
//     std::cout << "Default constructor called" <<std::endl;
// }

Fixed::Fixed(const Fixed& ref)
{
    std::cout << "Copy constructor called" <<std::endl;
    setRawBits(ref.getRawBits());
}

Fixed& Fixed::operator= (const Fixed& ref)
{
    std::cout << "Copy assignment operator called" <<std::endl;
    setRawBits(ref.getRawBits());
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
