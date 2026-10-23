/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:17:59 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 13:33:00 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#pragma once
#ifndef ZOMBIE_H
#define ZOMBIE_H

#include <iostream>
#include <string>

namespace zombie{
    class Zombie
    {
        private:
            std::string name;
        public:
            Zombie(std::string z_name);
            ~Zombie(void);
            void announce(void);
    };
}

zombie::Zombie* newZombie(std::string name);
void randomChump(std::string name);

#endif /* __ZOMBIE_H__ */
