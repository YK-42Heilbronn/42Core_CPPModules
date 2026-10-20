/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:17:29 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/21 00:53:08 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
using namespace std;
using namespace harl;

void Harl::debug(void)
{
    string message = "[ DEBUG ]\nI love having extra bacon for "
    "my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!";
    cout << GREEN << message << RESET <<endl;
}

void Harl::info(void)
{
    string message = "[ INFO ]\nI cannot believe adding extra "
    "bacon costs more money. You didn’t put enough bacon in "
    "my burger! If you did, I wouldn’t be asking for more!";
    cout << BLUE << message << RESET <<endl;
}

void Harl::warning(void)
{
    string message = "[ WARNING ]\nI think I deserve to have "
    "some extra bacon for free. I’ve been coming for years, "
    "whereas you started working here just last month.";
    cout << YELLOW << message << RESET <<endl;
}

void Harl::error(void)
{
    string message = "[ ERROR ]\nThis is unacceptable! I want "
    "to speak to the manager now.";
    cout << RED << message << RESET <<endl;
}

void Harl::complain(string level)
{
    Harl::DebugLevelFuncPtr func_ptr[] = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error
    };
    string levels[] = {
        "debug", "info", "warning", "error"
    };
    int arr_len = sizeof(levels)/sizeof(levels[0]);
    for(int i=0; i<arr_len; i++)
    {
        if (levels[i] == level)
            (this->*func_ptr[i])();
    }
}
