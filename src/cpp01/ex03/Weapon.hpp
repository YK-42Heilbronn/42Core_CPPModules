/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:43:09 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 21:45:57 by yaminikonka      ###   ########.fr       */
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
            std::string getType() const;
            void setType(std::string new_type);
    }
}

#endif