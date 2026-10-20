/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:43:09 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 22:28:03 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef __WEAPON_H__
#define __WEAPON_H__

#include <iostream>
#include <string>

namespace weapon 
{
    class Weapon
    {
        private:
            std::string type;

        public:
            Weapon();
            Weapon(std::string _type) : type(_type) {};
            std::string getType() const;
            void setType(std::string new_type);
    };
}

#endif