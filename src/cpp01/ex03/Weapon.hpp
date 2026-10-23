/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:43:09 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:32:16 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef WEAPON_H
#define WEAPON_H

#include <iostream>
#include <string>

namespace weapon
{
    class Weapon
    {
        private:
            std::string type;

        public:
            Weapon() {};
            Weapon(std::string _type) : type(_type) {};
            std::string getType() const;
            void setType(std::string new_type);
    };
}

#endif
