/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:51:13 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 22:47:56 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef __HUMANA_H__
#define __HUMANA_H__

#include <iostream>
#include <string>
#include "Weapon.hpp"

namespace human_a
{
    class HumanA
    {
        private:
            std::string name;
            weapon::Weapon& weapon;
            
        public:
            HumanA(std::string _name, weapon::Weapon& _weapon) : name(_name), weapon(_weapon) {};
            void attack();
    };
}

#endif
