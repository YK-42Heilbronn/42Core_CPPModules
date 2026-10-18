/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:39:18 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:47:43 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

Zombie *zombieHorde(int N, string name)
{
    Zombie **z_ptr_arr = new Zombie*[N];
    int i = 0;

    while (i < N)
    {
        z_ptr_arr[i] = new Zombie(name);
        i++;
    }
    return (z_ptr_arr);
}
