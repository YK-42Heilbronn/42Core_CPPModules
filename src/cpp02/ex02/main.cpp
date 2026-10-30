#include "Fixed.hpp"

/*
Resources:
    - https://en.wikipedia.org/wiki/Two%27s_complement
    - https://embeddedartistry.com/blog/2018/07/12/simple-fixed-point-conversion-in-c/
    - (a good source for explaining the cpp supported operators and the corresponding symbols)[https://cplusplus.com/doc/tutorial/operators/]
    - (a good descriptive source for explaining about opertor overloading and their related technical terms)https://en.cppreference.com/cpp/language/operators
    - To understand what is operator overloading in cpp:
        + https://learn.microsoft.com/en-us/cpp/cpp/operator-overloading?view=msvc-170
        + https://onlinelibrary.wiley.com/doi/10.1002/9781394193202.ch15
        + https://www.cs.fsu.edu/~myers/cop3330/notes/overload.html
    - ways of defining operator functions: class functions, global functions or both
        + https://www.geeksforgeeks.org/cpp/different-ways-of-operator-overloading-in-cpp/
    - best practices to follow with operator functions:
        + https://learn.microsoft.com/en-us/cpp/cpp/general-rules-for-operator-overloading?view=msvc-170
    - overview of operator functions available in cpp
        + https://en.cppreference.com/cpp/language/operators#cite_note-1
    - learning cpp:
        + https://www.learncpp.com/
Questions:
    - why we need to cast the fixed point value & fractional value to float?

const key word
    properties:
        - const is a compiler-enforced promise of read-only access through a particular path.
        - Here, x can still change, but ref cannot be used to change it. This is why const is more accurately “read-only through this name/reference/pointer,” rather than always “immutable forever.”
    member functions:
        - The const after a member function’s parameter list applies to the object on which the function is called:
        - Inside getRawBits() const, this has type const Fixed*, so the function cannot modify rawBits or call non-const member functions such as setRawBits
        - A const member function may still modify local variables, global variables, or other objects passed to it; it only promises not to modify *this
    variables:
        - A const object must be initialized when it is created, and after initialization you cannot assign to it through its normal name
    example:
        - Fixed operator*(const Fixed& second_operand) const;
        This means:
            + const Fixed& second_operand: the right operand is read-only.
            + const after the parameter list: the left operand, *this, is also read-only.
            + Return by value: the multiplication produces a new Fixed.
            + That signature accepts both named objects and temporaries:
            - A const member function can be called on both const and non-const objects; a non-const member function cannot be called on a const object.
*/

int main( void )
{
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;


    // Fixed a(2);
    // Fixed b(5.05f);
    // int i1 = 2;
    // int i2 = 5;

    // std::cout << a+b <<std::endl;
    // std::cout << a++ <<std::endl;
    // // std::cout << b++ <<std::endl;
    // std::cout << i1+i2 <<std::endl;
    // std::cout << i1 <<std::endl;
    // std::cout << i2 <<std::endl;
    return 0;
}
