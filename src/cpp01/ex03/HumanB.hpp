/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:32 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:31:59 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef HUMANB_H
#define HUMANB_H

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
            HumanB(std::string _name) : name(_name) {};
            void attack();
            void setWeapon(weapon::Weapon& _weapon);
    };
}

#endif