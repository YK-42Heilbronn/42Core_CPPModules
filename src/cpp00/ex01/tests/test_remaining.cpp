/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_remaining.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 14:31:57 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/20 14:11:39 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace std;
using namespace phonebook;

void test_intTostring()
{
    cout << intTostring(21)<<endl;
}

void test_display_field()
{
    string test_s1 = "less10";
    string test_s2 = "greaterthan10";

    display_field(test_s1, 0, BLUE);
    display_field(test_s2, 0, BLUE);
    // string is an object and can not be assigned as null.
    display_field("", 0, RED);
}

int main()
{
    test_intTostring();
    test_display_field();
}

