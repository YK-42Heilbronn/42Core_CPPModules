/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 14:31:57 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/14 14:57:06 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace std;

void test_display_field()
{
    string test_s1 = "less10";
    string test_s2 = "greaterthan10";

    display_field(test_s1);
    display_field(test_s2);
    display_field(null);
}

int main()
{
    test_display_field();
}

