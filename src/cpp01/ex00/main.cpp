/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:34:58 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/18 20:36:38 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

int main()
{
    Zombie *ptr;

    // Heap allocation
    ptr = newZombie("flesh");
    ptr->announce();

    // Stack allocation
    randomChump("blood");
    
}