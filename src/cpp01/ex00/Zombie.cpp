/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:23:01 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 11:18:23 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

Zombie::Zombie(string z_name)
{
    name = z_name;
}

Zombie::~Zombie(void)
{
    cout << name <<endl;
}

void Zombie::announce()
{
    cout << name << ": BraiiiiiiinnnzzzZ..." <<endl;
}
