/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 14:19:25 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Contact::Contact(string f_name, string l_name, string n_name, string d_secret, string ph_number)
{
	first_name = f_name;
	last_name = l_name;
	nick_name = n_name;
	darkest_secret = d_secret;
	phone_number = ph_number;
	_index = 0;
}

void Contact::display_contact()
{
	cout << RED << "first name: " << RESET;
	cout << GREEN << first_name << RESET <<endl;
	cout << RED << "last name: " << RESET;
	cout << GREEN << last_name << RESET <<endl;
	cout << RED << "nick name: " << RESET;
	cout << GREEN << nick_name << RESET <<endl;
	cout << RED << "darkest secret: " << RESET;
	cout << GREEN << darkest_secret << RESET <<endl;
	cout << RED << "phone number: " << RESET;
	cout << GREEN << phone_number << RESET <<endl;
}

int Contact::is_atleast_one_field_empty()
{
	if (first_name.empty() ||
		last_name.empty() ||
		nick_name.empty() ||
		darkest_secret.empty() ||
		phone_number.empty())
		return (1);
	return (0);
}

int Contact::is_valid_phone_number()
{
	string allowed = "0123456789";

	if  (!phone_number.empty())
	{
		if (phone_number[0] == '+' || isdigit(phone_number[0]))
		{
			if (phone_number.length() > 1)
			{
				if ((phone_number.find_first_not_of("0123456789", 1) == std::string::npos))
					return (1);
			}
		}
	}
	return (0);
}
