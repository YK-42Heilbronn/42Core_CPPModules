/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:51:13 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 21:56:16 by yaminikonka      ###   ########.fr       */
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
            string name;
            Weapon weapon;
            HumanA(std::string _name, Weapon _weapon);
            
        public:
            void attack();
    }
}

#endif
