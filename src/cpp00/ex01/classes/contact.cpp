/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/16 18:31:16 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Contact::Contact(string f_name, string l_name, string n_name, string d_secret, int ind, int ph_number)
{
	Contact::first_name = f_name;
	Contact::last_name = l_name;
	Contact::nick_name = n_name;
	Contact::darkest_secret = d_secret;
	Contact::index = ind;
	Contact::phone_number = ph_number;
}

// no dynamic memory to clean up
// Contact::~Contact()
// {
// }


void Contact::display_contact()
{
	cout << "first name: ";
	display_field(Contact::first_name);
	cout <<endl;
	cout << "last name: ";
	display_field(Contact::last_name);
	cout <<endl;
	cout << "nick name: ";
	display_field(Contact::nick_name);
	cout <<endl;
	cout << "darkest secret: ";
	display_field(Contact::darkest_secret);
	cout <<endl;
	cout << "phone number: ";
	display_field(intTostring(Contact::phone_number));
	cout <<endl;
}
