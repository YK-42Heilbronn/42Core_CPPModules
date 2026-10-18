/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:26:16 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:28:04 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

Zombie* newZombie(string name)
{
    Zombie *zombie;
    
    zombie = new Zombie(name);
    if (!zomibe)
    {
        return NULL;
    }
    else
    {
        return zombie;
    }
}