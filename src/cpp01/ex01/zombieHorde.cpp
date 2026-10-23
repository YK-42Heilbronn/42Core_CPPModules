/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:39:18 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 12:06:34 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

// in while loop the name is initialized
Zombie *zombieHorde(int N, string name)
{
    Zombie *zombie_arr = new Zombie[N];
    int ind = 0;

    while (ind < N)
    {
        zombie_arr[ind].setName(name);
        ind++;
    }
    return (zombie_arr);
}
