/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:25:06 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:28:43 by ykonka           ###   ########.fr       */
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
        cout << "accepts only one argument as debug LEVEL: DEBUG, INFO, WARNING, ERROR" <<endl;
    }
}
