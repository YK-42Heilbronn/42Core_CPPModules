/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:48:48 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 12:07:27 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
using namespace std;
using namespace zombie;

int main()
{
    int N = 10;

    Zombie *ptr;

    ptr = zombieHorde(N, "zombieHorde");
    int i = 0;
    while (i < N)
    {
        ptr[i].announce();
        i++;
    }
    delete[] ptr;
}
