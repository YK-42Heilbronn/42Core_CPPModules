/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:51:13 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:31:46 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef HUMANA_H
#define HUMANA_H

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
