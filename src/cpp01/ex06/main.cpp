/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:25:06 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/21 01:12:50 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
using namespace std;
using namespace harl;

void harlFilter(string level)
{
    Harl _harl_;

    _harl_.complain(level);
}

int main(int argc, char *argv[])
{
    if (argc == 2)
    {
        harlFilter(argv[1]);
    }
    else
    {
        cout << "accepts only one argument as debug LEVEL: [debug, info, warning, error]" <<endl;
    }
}
