/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 20:11:03 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 23:03:34 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"
using namespace human_a;
using namespace human_b;
using namespace weapon;

/* 
a pointer to Weapon:
    - this case is used in **HumanB** implementation
    - while it does not need to have weapon always
    - having weapon as pointer can hold a weapon object address or set to null
    - can be set later
    
a reference to Weapon:
    - this case is used in **HumanA** implementation
    - while it does have a weapon always
    - that means an Weapon object must be created before creating HumanA object,
        + having a reference will make sure a Weapon object must be passed,
        + while a reference can not be null.
        + compiler will raise error if a null object is passed during the object creation.
        + which means string literals or direct value arguments are not allowed in the case of reference parameter prototypes
        + using constructor initialization list the reference argument is passed and set during human_a object creation.
        + which is what asked in the subject to decide which case is suitable for pointer or reference declaration
   

*/
int main()
{
    {
        Weapon club = Weapon("crude spiked club");
        HumanA bob("Bob", club);
        bob.attack();
        club.setType("some other type of club");
        bob.attack();
    }
    {
        Weapon club = Weapon("crude spiked club");
        HumanB jim("Jim");
        jim.setWeapon(club);
        jim.attack();
        club.setType("some other type of club");
        jim.attack();
    }
    return 0;
}

