/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:34 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 22:03:03 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
using namespace std;
using namespace human_b;

void HumanB::setWeapon(Weapon new_weapon)
{
    weapon = new_weapon;
}

void HumanB::attack()
{
    cout << name << " attacks with their " << weapon.getType() <<endl;
}
