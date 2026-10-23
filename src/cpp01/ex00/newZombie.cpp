/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   newZombie.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:26:16 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 11:30:39 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

Zombie* newZombie(string name)
{
    Zombie *zombie;

    zombie = new Zombie(name);
    if (!zombie)
    {
        return NULL;
    }
    else
    {
        return zombie;
    }
}