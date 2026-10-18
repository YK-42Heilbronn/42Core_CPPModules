/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:25:06 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 22:29:32 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
using namespace std;
using namespace harl;

void harlProgram(string level)
{
    void;
}

int main(int argc, char *argv[])
{
    if (argc == 2)
    {
        harlProgram(argv[1]);
    }
    else
    {
        cout << "accepts only one argument as debug LEVEL: [debug, info, warning, error]" <<endl;
    }
}
