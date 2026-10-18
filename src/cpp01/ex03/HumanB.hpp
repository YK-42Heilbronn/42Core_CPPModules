/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:58:32 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 22:02:24 by yaminikonka      ###   ########.fr       */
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
            string name;
            Weapon weapon;
            HumanB(std::string _name);
            
        public:
            void attack();
            void setWeapon(Weapon new_weapon);
    }
}

#endif