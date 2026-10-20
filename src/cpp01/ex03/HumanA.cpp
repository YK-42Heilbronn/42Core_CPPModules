/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:51:20 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 22:48:41 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "HumanA.hpp"
using namespace std;
using namespace human_a;
using namespace weapon;

void HumanA::attack()
{
    cout << name << " attacks with their " << weapon.getType() <<endl;
}

