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

typedef enum e_ops {
    GREATER,
    LESS,
    GREATER_EQUAL,
    LESS_EQUAL,
    EQUAL,
    NOT_EQUAL,
    ADD,
    SUB,
    MUL,
    DIV,
    PRE_INRMT,
    PRE_DERMT,
    POST_INRMT,
    POST_DERMT,
    MIN,
    CONST_MIN,
    MAX,
    CONST_MAX
} t_ops;

void test_comparison_operators(Fixed a, Fixed b, t_ops oprtn)
{
    bool result;
    std::string opertn;

    switch (oprtn)
    {
        case GREATER:
            result = (a>b == false);
            opertn = ">:";
            break;
        case LESS:
            result = (a<b == true);
            opertn = "<:";
            break;
        case GREATER_EQUAL:
            result = (a>=b == false);
            opertn = ">=:";
            break;
        case LESS_EQUAL:
            result = (a<=b == true);
            opertn = "<=:";
            break;
        case EQUAL:
            result = (a==b == false);
            opertn = "==:";
            break;
        case NOT_EQUAL:
            result = (a!=b == true);
            opertn = "!=:";
            break;
        default:
            result = false;
            opertn = "invalid operation is passed";
    }
    std::cout << opertn << result << std::endl;

}

void test_arithmetic_operators(Fixed a, Fixed b, t_ops oprtn)
{
    bool result;
    std::string opertn;

    switch (oprtn)
    {
        case ADD:
            result = (a+b == 7);
            opertn = "+:";
            break;
        case SUB:
            result = (a-b == -3);
            opertn = "-:";
            break;
        case MUL:
            result = (a*b == 10);
            opertn = "*:";
            break;
        case DIV:
            result = (a/b == 0.40f);
            opertn = "/:";
            break;
        default:
            result = false;
            opertn = "invalid operation is passed";
    }
    std::cout << opertn << result << std::endl;

}

void test_compound_operators(Fixed a, Fixed b, t_ops oprtn)
{
    bool result;
    std::string opertn;
    Fixed a_temp(a);
    Fixed b_temp(b);

    switch (oprtn)
    {
        case PRE_INRMT:
            result = (++a == a_temp+a_temp.epsilon);
            opertn = "++n:";
            break;
        case PRE_DERMT:
            result = (--a == a_temp-a_temp.epsilon);
            opertn = "--n:";
            break;
        case POST_INRMT:
            result = (b++ == b_temp);
            opertn = "n++:";
            break;
        case POST_DERMT:
            result = (b-- == b_temp);
            opertn = "n--:";
            break;
        default:
            result = false;
            opertn = "invalid operation is passed";
    }
    std::cout << opertn << result << std::endl;

}

void test_range_limit_operators(Fixed a, Fixed b, t_ops oprtn)
{
    bool result;
    std::string opertn;
    Fixed a_const(a);
    Fixed b_const(b);

    switch (oprtn)
    {
        case MAX:
            result = (Fixed::max(a, b) == b);
            opertn = "max:";
            break;
        case MIN:
            result = (Fixed::min(a, b) == a);
            opertn = "min:";
            break;
        case CONST_MAX:
            result = (Fixed::max(a_const, b_const) == b_const);
            opertn = "const_max:";
            break;
        case CONST_MIN:
            result = (Fixed::min(a_const, b_const) == a_const);
            opertn = "const_min:";
            break;
        default:
            result = false;
            opertn = "invalid operation is passed";
    }
    std::cout << opertn << result << std::endl;

}

int main( void )
{
    // subject tests
    Fixed a;
    Fixed c( 42 );
    Fixed d( 21 );
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;

    // comparison
    Fixed fixed_a(2);
    Fixed fixed_b(5);
    std::cout << "comparison test" <<std::endl;
    test_comparison_operators(fixed_a, fixed_b, GREATER);
    test_comparison_operators(fixed_a, fixed_b, LESS);
    test_comparison_operators(fixed_a, fixed_b, GREATER_EQUAL);
    test_comparison_operators(fixed_a, fixed_b, LESS_EQUAL);
    test_comparison_operators(fixed_a, fixed_b, EQUAL);
    test_comparison_operators(fixed_a, fixed_b, NOT_EQUAL);

    // arithmetic
    std::cout << "arithmetic test" <<std::endl;
    test_arithmetic_operators(fixed_a, fixed_b, ADD);
    test_arithmetic_operators(fixed_a, fixed_b, SUB);
    test_arithmetic_operators(fixed_a, fixed_b, MUL);
    test_arithmetic_operators(fixed_a, fixed_b, DIV);

    // compound
    std::cout << "compound test" <<std::endl;
    test_compound_operators(fixed_a, fixed_b, PRE_INRMT);
    test_compound_operators(fixed_a, fixed_b, PRE_DERMT);
    test_compound_operators(fixed_a, fixed_b, POST_INRMT);
    test_compound_operators(fixed_a, fixed_b, POST_DERMT);

    // limiters
    std::cout << "limiters test" <<std::endl;
    test_range_limit_operators(fixed_a, fixed_b, MIN);
    test_range_limit_operators(fixed_a, fixed_b, MAX);
    test_range_limit_operators(fixed_a, fixed_b, CONST_MIN);
    test_range_limit_operators(fixed_a, fixed_b, CONST_MAX);
    return 0;
}