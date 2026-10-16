/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 14:31:57 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/16 18:10:29 by ykonka           ###   ########.fr       */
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

    display_field(test_s1);
    display_field(test_s2);
    // string is an object and can not be assigned as null.
    display_field("");
}

void test_display_contact_in_format()
{
    Contact contact("xxx", "yyy", "xy", "no secret", 1, 12345678);
    display_contact_in_format(contact);

}

int main()
{
    // test_intTostring();
    // test_display_field();
    // display_column_names();
    test_display_contact_in_format();
}

