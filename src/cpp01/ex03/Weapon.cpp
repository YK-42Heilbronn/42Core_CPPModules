/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:46:29 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 21:48:52 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Weapon.hpp"
using namespace std;
using namespace weapon;


string Weapon::getType() const
{
    return (type);
}

void Weapon::setType(string new_value)
{
    type = new_type;
}
