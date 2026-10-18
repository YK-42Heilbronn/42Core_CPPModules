/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:23:01 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:34:33 by yaminikonka      ###   ########.fr       */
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

Zombie::announce()
{
    cout << name << ": BraiiiiiiinnnzzzZ..." <<endl;
}
