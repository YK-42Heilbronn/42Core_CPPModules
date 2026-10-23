/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 20:34:58 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 11:36:39 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Zombie.hpp"
using namespace std;
using namespace zombie;

int main()
{
    Zombie *ptr;

    // Heap allocation
    cout << "--- Heap Allocation ---" <<endl;
    ptr = newZombie("flesh");
    ptr->announce();
    delete ptr;

    // Stack allocation
    cout << "--- Stack Allocation ---" <<endl;
    randomChump("blood");
}
