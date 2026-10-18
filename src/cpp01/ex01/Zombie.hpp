/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:17:59 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:24:17 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef __ZOMBIE_H__
#define __ZOMBIE_H__

#include <iostream>
#include <string>

namespace zombie{
    class Zombie
    {
        private:
            std::string name;
            Zombie(std::string z_name);
            ~Zombie(void);
            
        public:
            void announce(void);
    }
}


#endif /* __ZOMBIE_H__ */
