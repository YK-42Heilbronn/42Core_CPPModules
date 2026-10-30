#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <string>
#include <cmath>

class Fixed
{
    private:
        int value;
        static int const frc_bits = 8;
    public:
        static const Fixed epsilon;
        // orthodox canonical form
        // std::cout << "Default constructor called" <<std::endl;
        Fixed() : value(0) {}; // default constructor
        Fixed(const Fixed& ref); // copy constructor
        Fixed& operator= (const Fixed& ref); // copy assignment operator
        ~Fixed(); // destructor
        // parametric constructor declrations
        Fixed(const int _value);
        Fixed(const float _value);

        int Floatto(const float _value);
        int Intto(const int _value);
        float toFloat(void) const;
        int toInt(void) const;

        int getRawBits(void) const;
        void setRawBits(int const raw);

        // operator overloading as class member functions
        // comparison operators (both lhs & rhs are read-only)
        bool operator>(const Fixed& rhs_operand) const;
        bool operator<(const Fixed& rhs_operand) const;
        bool operator>=(const Fixed& rhs_operand) const;
        bool operator<=(const Fixed& rhs_operand) const;
        bool operator==(const Fixed& rhs_operand) const;
        bool operator!=(const Fixed& rhs_operand) const;

        // arithmetic operators (rhs are read-only)
        Fixed operator+(const Fixed& rhs_operand) const;
        Fixed operator-(const Fixed& rhs_operand) const;
        Fixed operator*(const Fixed& rhs_operand) const;
        Fixed operator/(const Fixed& rhs_operand) const;

        // compound operators
        // pre-increment/decrement
        Fixed& operator++();
        Fixed& operator--();
        // post-increment/decrement
        Fixed operator++(int);
        Fixed operator--(int);

        // limiters (non-punctuation operators)
        static Fixed& min(Fixed& operand_lhs, Fixed& operand_rhs);
        static const Fixed& min(const Fixed& operand_lhs, const Fixed& operand_rhs);
        static Fixed& max(Fixed& operand_lhs, Fixed& operand_rhs);
        static const Fixed& max(const Fixed& operand_lhs, const Fixed& operand_rhs);

};

std::ostream& operator<<(std::ostream& os, const Fixed& ref);

#endif
