/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:17:29 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 22:23:42 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
using namespace std;
using namespace harl;

void Harl::debug(void)
{
    void;
}

void Harl::info(void)
{
    void;
}

void Harl::warning(void)
{
    void;
}

void Harl::error(void)
{
    void;
}

void Harl::complain(string level)
{
    switch level:
        case "info":
            cout << "info code here" <<endl;
        case "warning":
            cout << "warning code here" <<endl;
        case "error":
            cout << "error code here" <<endl;
        default:
            cout << "debug code here" <<endl;
}