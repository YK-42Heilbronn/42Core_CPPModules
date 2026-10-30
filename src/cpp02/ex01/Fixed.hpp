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
        // orthodox canonical form
        Fixed() : value(0) {std::cout << "Default constructor called" <<std::endl;}; // default constructor
        Fixed(const Fixed& ref); // copy constructor
        Fixed& operator= (const Fixed& ref); // copy assignment operator
        ~Fixed(); // destructor
        // parametric constructor declrations
        Fixed(const int _value);
        Fixed(const float _value);

        float toFloat(void) const;
        int toInt(void) const;

        int getRawBits(void) const;
        void setRawBits(int const raw);

};

std::ostream& operator<<(std::ostream& os, const Fixed& ref);

#endif
