/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 00:37:05 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Contact::Contact()
{
	Contact::first_name = "";
	Contact::last_name = "";
	Contact::nick_name = "";
	Contact::darkest_secret = "";
	Contact::index = 0;
	Contact::phone_number = 0;
}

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
	cout << RED << "first name: " << RESET;
	display_field(Contact::first_name, 1, GREEN);
	cout <<endl;
	cout << RED << "last name: " << RESET;
	display_field(Contact::last_name, 1, GREEN);
	cout <<endl;
	cout << RED << "nick name: " << RESET;
	display_field(Contact::nick_name, 1, GREEN);
	cout <<endl;
	cout << RED << "darkest secret: " << RESET;
	display_field(Contact::darkest_secret, 1, GREEN);
	cout <<endl;
	cout << RED << "phone number: " << RESET;
	display_field(intTostring(Contact::phone_number), 1, GREEN);
	cout <<endl;
}
