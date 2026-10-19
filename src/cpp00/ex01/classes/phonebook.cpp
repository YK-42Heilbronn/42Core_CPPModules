/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:42 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/19 17:19:23 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Phonebook::Phonebook()
{
	_count = 0;
	is_full = false;
}

void Phonebook::display_column_names() const
{
	cout << MAGENTA << BOLD << "|" << RESET;
	display_field("index", 1, MAGENTA);
	cout << MAGENTA << BOLD << "|" << RESET;
	display_field("first name", 1, MAGENTA);
	cout << MAGENTA << BOLD << "|" << RESET;
	display_field("last name", 1, MAGENTA);
	cout << MAGENTA << BOLD << "|" << RESET;
	display_field("nick name", 1, MAGENTA);
	cout << MAGENTA << BOLD << "|" << RESET <<endl;
}

void Phonebook::display_contact_in_format(Contact contact)
{
	cout << CYAN << "|" << RESET;
	display_field(intTostring(contact._index), 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.first_name, 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.last_name, 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.nick_name, 1, CYAN);
	cout << CYAN << "|" << RESET <<endl;
}

int Phonebook::getMaxCount()
{
	if (is_full)
		return (getMaxContacts());
	else
		return (_count);
}

void Phonebook::search_contacts()
{
	string input;
	int index;

	display_contacts();
	input = user_input("contact_index");
	index = atoi(input.c_str());
	if (index < getMaxCount())
		contacts[index].display_contact();
	else
		cout << "index out of range" <<endl;
}

// if condition make sure always the oldest record is replaced with newest one
void Phonebook::add_contact()
{
	string input;

	if (_count == getMaxContacts())
	{
		_count = 0;
		is_full = true;
	}

	input = user_input("first_name");
	Phonebook::contacts[Phonebook::_count].first_name = input;
	input = user_input("last_name");
	Phonebook::contacts[Phonebook::_count].last_name = input;
	input = user_input("nick_name");
	Phonebook::contacts[Phonebook::_count].nick_name = input;
	input = user_input("darkest_secret");
	Phonebook::contacts[Phonebook::_count].darkest_secret = input;
	input = user_input("phone_number");
	Phonebook::contacts[Phonebook::_count].phone_number = input; //atol(input.c_str());
	Phonebook::contacts[Phonebook::_count]._index = _count;
	// if any field is empty the contact is not saved
	if (!Phonebook::contacts[Phonebook::_count].is_field_empty())
		Phonebook::_count++;
}

// void Phonebook::remove_contact()
// {
// 	Phonebook::index--;
// }

int Phonebook::getMaxContacts()
{
	return (_MAX_CONTACTS);
}

void Phonebook::display_contacts() {
	int i;
	int max;

	i = 0;
	max = getMaxCount();
	Phonebook::display_column_names();
	while (i < max)
	{
		display_contact_in_format(Phonebook::contacts[i++]);
	}
}

int Phonebook::execute_cmd(string command)
{
	if (command == "EXIT")
		return (1);
	else if (command == "SEARCH")
	{
		Phonebook::search_contacts();
		return (0);
	}
	else if (command == "ADD")
	{
		Phonebook::add_contact();
		return (0);
	}
	cout << "program accepts following 3 commands: [ADD, SEARCH, EXIT]" <<endl;
	return (0);
}

