/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:42 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 16:45:27 by ykonka           ###   ########.fr       */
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

/* If the index is out of range or wrong, define a relevant behavior */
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

/* if condition make sure always the oldest record is replaced with newest one */
void Phonebook::add_contact()
{
	string input;

	if (_count == getMaxContacts())
	{
		_count = 0;
		is_full = true;
	}
	input = user_input("first_name");
	contacts[_count].first_name = input;
	input = user_input("last_name");
	contacts[_count].last_name = input;
	input = user_input("nick_name");
	contacts[_count].nick_name = input;
	input = user_input("darkest_secret");
	contacts[_count].darkest_secret = input;
	input = user_input("phone_number");
	contacts[_count].phone_number = input;
	if (!contacts[_count].is_valid_phone_number())
		contacts[_count].phone_number = "";
	contacts[_count]._index = _count;
	if (!contacts[_count].is_atleast_one_field_empty())
		_count++;
}

void Phonebook::add_contact(Contact& _contact)
{
	if (_count == getMaxContacts())
	{
		_count = 0;
		is_full = true;
	}
	// if (!is_full)
	_contact._index = _count;
	contacts[_count] = _contact;
	_count++;
}

int Phonebook::getMaxContacts()
{
	return (_MAX_CONTACTS);
}

void Phonebook::display_contacts() {
	int i;
	int max;

	i = 0;
	max = getMaxCount();
	display_column_names();
	while (i < max)
	{
		display_contact_in_format(contacts[i++]);
	}
}

int Phonebook::execute_cmd(string command)
{
	if (command == "EXIT")
		return (1);
	else if (command == "SEARCH")
	{
		search_contacts();
		return (0);
	}
	else if (command == "ADD")
	{
		add_contact();
		return (0);
	}
	cout << "program accepts following 3 commands: [ADD, SEARCH, EXIT]" <<endl;
	return (0);
}

