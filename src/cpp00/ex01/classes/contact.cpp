/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/19 17:33:07 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Contact::Contact(string f_name, string l_name, string n_name, string d_secret, int ph_number)
{
	first_name = f_name;
	last_name = l_name;
	nick_name = n_name;
	darkest_secret = d_secret;
	phone_number = ph_number;
	_index = 0;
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

// int Contact::validate_phone_number()
// {
// 	if (phone_number[0] == '+') &&
// 		(phone_number.substr(1, phone_number.length()).find_first_not_of("0123456789+-") == std::string::npos)
// }
