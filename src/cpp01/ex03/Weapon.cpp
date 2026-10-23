/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:46:29 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:12:37 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Weapon.hpp"
using namespace std;
using namespace weapon;

// constant reference means read only[no value manipulation is allowed]
string Weapon::getType() const
{
    return (type);
}

void Weapon::setType(string new_type)
{
    type = new_type;
}
