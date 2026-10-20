/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:32 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 22:49:31 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef __HUMANB_H__
#define __HUMANB_H__

#include <iostream>
#include <string>
#include "Weapon.hpp"

namespace human_b
{
    class HumanB
    {
        private:
            std::string name;
            weapon::Weapon* weapon;
            
        public:
            HumanB(std::string _name) : name(_name);
            void attack();
            void setWeapon(weapon::Weapon& _weapon);
    };
}

#endif