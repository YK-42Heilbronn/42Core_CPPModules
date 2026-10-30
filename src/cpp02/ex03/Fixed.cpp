#include "Fixed.hpp"

const Fixed Fixed::epsilon = Fixed(0.00390625f);

Fixed::Fixed(const Fixed& ref)
{
    *this = ref;
}

Fixed& Fixed::operator= (const Fixed& ref)
{
    setRawBits(ref.getRawBits());
    return (*this);
}
Fixed::Fixed(const int _value)
{
    setRawBits(Intto(_value));
}
Fixed::Fixed(const float _value)
{
    setRawBits(Floatto(_value));
}

// void();  - use it for testing purpose
Fixed::~Fixed()
{
    std::cout << "Destructor called" <<std::endl;
}

int Fixed::Floatto(const float _value)
{
    return (roundf(_value * (1 << frc_bits)));
}
int Fixed::Intto(const int _value)
{
    return (_value * (1 << frc_bits));
}
float Fixed::toFloat(void) const
{
    float result = (float)value / (1 << frc_bits);
    return (result);
}

int Fixed::toInt(void) const
{
    int result = value / (1 << frc_bits);
    return (result);
}

int Fixed::getRawBits(void) const
{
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

// comparison operators
bool Fixed::operator>(const Fixed& rhs_operand) const
{
    return (getRawBits() > rhs_operand.getRawBits());
}

bool Fixed::operator<(const Fixed& rhs_operand) const
{
    return (getRawBits() < rhs_operand.getRawBits());
}

bool Fixed::operator>=(const Fixed& rhs_operand) const
{
    return (getRawBits() >= rhs_operand.getRawBits());
}

bool Fixed::operator<=(const Fixed& rhs_operand) const
{
    return (getRawBits() <= rhs_operand.getRawBits());
}

bool Fixed::operator==(const Fixed& rhs_operand) const
{
    return (getRawBits() == rhs_operand.getRawBits());
}

bool Fixed::operator!=(const Fixed& rhs_operand) const
{
    return (getRawBits() != rhs_operand.getRawBits());
}

// arithmetic operators
Fixed Fixed::operator+(const Fixed& rhs_operand) const
{
    Fixed new_obj;
    new_obj.setRawBits(getRawBits() + rhs_operand.getRawBits());
    return (new_obj);
}

Fixed Fixed::operator-(const Fixed& rhs_operand) const
{
    Fixed new_obj;
    new_obj.setRawBits(getRawBits() - rhs_operand.getRawBits());
    return (new_obj);
}

Fixed Fixed::operator*(const Fixed& rhs_operand) const
{
    Fixed new_obj;
    new_obj.setRawBits((getRawBits() * rhs_operand.getRawBits())/(1 << frc_bits));
    return (new_obj);
}

Fixed Fixed::operator/(const Fixed& rhs_operand) const
{
    Fixed new_obj;
    new_obj.setRawBits(((getRawBits()*(1 << frc_bits)) / rhs_operand.getRawBits()));
    return (new_obj);
}

// compound operators
// pre-increment/decrement
Fixed& Fixed::operator++()
{
    setRawBits(getRawBits() + epsilon.getRawBits());
    return (*this);
}
Fixed& Fixed::operator--()
{
    setRawBits(getRawBits() - epsilon.getRawBits());
    return (*this);
}
// post-increment/decrement
Fixed Fixed::operator++(int)
{
    Fixed old = *this;
    operator++();
    return (old);
}
Fixed Fixed::operator--(int)
{
    Fixed old = *this;
    operator--();
    return (old);
}

// Limiters (non-punctuation operators)
Fixed& Fixed::min(Fixed& operand_lhs, Fixed& operand_rhs)
{
    if (operand_lhs < operand_rhs)
        return (operand_lhs);
    else
        return (operand_rhs);
}
const Fixed& Fixed::min(const Fixed& operand_lhs, const Fixed& operand_rhs)
{
    if (operand_lhs.getRawBits() < operand_rhs.getRawBits())
        return (operand_lhs);
    else
        return (operand_rhs);
}
Fixed& Fixed::max(Fixed& operand_lhs, Fixed& operand_rhs)
{
    if (operand_lhs > operand_rhs)
        return (operand_lhs);
    else
        return (operand_rhs);
}
const Fixed& Fixed::max(const Fixed& operand_lhs, const Fixed& operand_rhs)
{
    if (operand_lhs.getRawBits() > operand_rhs.getRawBits())
        return (operand_lhs);
    else
        return (operand_rhs);
}
