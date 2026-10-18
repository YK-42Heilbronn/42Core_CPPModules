/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:51:37 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 21:42:19 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>
using namespace std;

/*
Variable:
    - a name given to the datatype object used in programming code

Pointer:
    - it stores the address of the variable
    - memory size decided by the type of the pointer
    - to assign addres of the variable use "&" operator
    - to access the values stored in the address value of the pointer use "*" a dereferncing operator

Reference:
    - it is an nickname of the variable
    - it does not allocate the new memory rather same address block of variable with another name
    - few characteristics of reference variable
        + it can not be NULL
        + it should always be assigned with the existing object
        + once created, it is locked up with that variable for whole run of the program
        + methods or attributes accessed using "." operator
*/
int main()
{
    string var = "HI THIS IS BRAIN";
    string* stringPTR;
    string& stringREF;  
    
    stringPTR = &var;
    stringREF = var;
    
    // Memory address of the string variable
    cout << &var <<endl;
    // Memory address held by stringPTR
    cout << stringPTR <<endl;
    // Memory address held by stringREF
    cout << &stringREF <<endl;
    
    // value of the string variable
    cout << var <<endl;
    // value pointed to by stringPTR
    cout << *stringPTR <<endl;
    // value pointed to by stringREF
    cout << stringREF <<endl;
}
