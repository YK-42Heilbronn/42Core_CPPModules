/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   randomChump.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:28:26 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 11:21:20 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
using namespace std;
using namespace zombie;

void randomChump(string name)
{
    Zombie o_zombie(name);
    o_zombie.announce();
}
