#ifndef BRAIN_HPP
#define BRAIN_HPP
#include <iostream>
#include <string>

class Brain
{
    public:
        std::string ideas[100];

        Brain();
        Brain(const Brain& ref_obj);
        Brain& operator=(const Brain& ref_obj);
        ~Brain();
};

// // Define ANSI Escape Codes for text styling
// const std::string RESET   = "\033[0m";
// const std::string YELLOW  = "\033[33m";

#endif