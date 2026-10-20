/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:11:31 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/21 00:21:16 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Harl.hpp"
using namespace std;
using namespace harl;

int main()
{
    Harl _harl_;

    _harl_.complain("debug");
    _harl_.complain("info");
    _harl_.complain("warning");
    _harl_.complain("error");
    return (0);
}
