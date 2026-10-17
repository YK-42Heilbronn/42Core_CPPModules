/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 17:33:46 by yaminikonka      ###   ########.fr       */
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
	Contact::phone_number = "";
	Contact::index = 0;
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
	cout << GREEN << Contact::first_name << RESET <<endl;
	cout << RED << "last name: " << RESET;
	cout << GREEN << Contact::last_name << RESET <<endl;
	cout << RED << "nick name: " << RESET;
	cout << GREEN << Contact::nick_name << RESET <<endl;
	cout << RED << "darkest secret: " << RESET;
	cout << GREEN << Contact::darkest_secret << RESET <<endl;
	cout << RED << "phone number: " << RESET;
	cout << GREEN << Contact::phone_number << RESET <<endl;
}

int Contact::is_field_empty()
{
	if (Contact::first_name.empty() ||
		Contact::last_name.empty() ||
		Contact::nick_name.empty() ||
		Contact::darkest_secret.empty() ||
		Contact::phone_number.empty())
		return (1);
	return (0);
}
