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

Fixed::Fixed(const int _value)
{
    std::cout << "Int constructor called" <<std::endl;
    setRawBits(_value * (1 << frc_bits));
}

Fixed::Fixed(const float _value)
{
    std::cout << "Float constructor called" <<std::endl;
    setRawBits(roundf(_value * (1 << frc_bits)));
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" <<std::endl;
}

float Fixed::toFloat(void) const
{
    float result = (float)value / (float)(1 << frc_bits);
    return (result);
}

int Fixed::toInt(void) const
{
    int result = value / (1 << frc_bits);
    return (result);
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

std::ostream& operator<<(std::ostream& os, const Fixed& ref)
{
    os << ref.toFloat();
    return (os);
}
