/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:34 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 22:39:56 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
using namespace std;
using namespace human_b;
using namespace weapon;

HumanB::HumanB(string _name)
{
    name = _name;
}

void HumanB::setWeapon(Weapon& _weapon)
{
    weapon = &_weapon;
}

void HumanB::attack()
{
    cout << name << " attacks with their " << weapon->getType() <<endl;
}
