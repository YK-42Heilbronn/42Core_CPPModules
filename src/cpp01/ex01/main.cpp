/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:48:48 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:50:39 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
using namespace std;
using namespace zombie;

int main()
{
    int N = 10;

    Zombie **ptr;

    ptr = zombieHorde(N, "zombieHorde");
    int i = 0;
    while (i < N)
    {
        cout << ptr[i].announce() <<endl;
        delete ptr[i];
        i++;
    }
    delete[] ptr;
}
