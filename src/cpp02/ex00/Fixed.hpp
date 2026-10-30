#ifndef FIXED_H
#define FIXED_H

#include <iostream>
#include <string>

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

        int getRawBits(void) const;
        void setRawBits(int const raw);
};

#endif
