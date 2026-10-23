/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:34 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:15:20 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
using namespace std;
using namespace human_b;
using namespace weapon;

void HumanB::setWeapon(Weapon& _weapon)
{
    weapon = &_weapon;
}

void HumanB::attack()
{
    cout << name << " attacks with their " << weapon->getType() <<endl;
}
