/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:42 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 17:17:57 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../phonebook.hpp"
using namespace phonebook;
using namespace std;

Phonebook::Phonebook(int new_size)
{
	size = new_size;
	// commands = {"ADD", "SEARCH", "EXIT"};
	index = 0;
	is_full = false;
}

void Phonebook::display_column_names(){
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

void Phonebook::display_contact_in_format(Contact contact) {
	cout << CYAN << "|" << RESET;
	display_field(intTostring(contact.index), 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.first_name, 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.last_name, 1, CYAN);
	cout << CYAN << "|" << RESET;
	display_field(contact.nick_name, 1, CYAN);
	cout << CYAN << "|" << RESET <<endl;
}

void Phonebook::display_contacts() {
	int i;
	int max;

	i = 0;
	if (Phonebook::is_full)
		max = Phonebook::size;
	else
		max = Phonebook::index;
	Phonebook::display_column_names();
	while (i < max)
	{
		display_contact_in_format(Phonebook::contacts[i++]);
	}
}

void Phonebook::search_contacts()
{
	string input;
	Phonebook::display_contacts();
	input = user_input("contact_index");
	Phonebook::contacts[atoi(input.c_str())].display_contact();
}

// if condition make sure always the oldest record is replaced with newest one
void Phonebook::add_contact()
{
	string input;
	
	if (Phonebook::index == Phonebook::size)
	{
		Phonebook::index = 0;
		is_full = true;
	}

	input = user_input("first_name");
	Phonebook::contacts[Phonebook::index].first_name = input;
	input = user_input("last_name");
	Phonebook::contacts[Phonebook::index].last_name = input;
	input = user_input("nick_name");
	Phonebook::contacts[Phonebook::index].nick_name = input;
	input = user_input("darkest_secret");
	Phonebook::contacts[Phonebook::index].darkest_secret = input;
	input = user_input("phone_number");
	Phonebook::contacts[Phonebook::index].phone_number = input; //atol(input.c_str());
	Phonebook::contacts[Phonebook::index].index = index;
	// if any field is empty the contact is not saved
	if (!Phonebook::contacts[Phonebook::index].is_field_empty())
		Phonebook::index++;	
}

// void Phonebook::remove_contact()
// {
// 	Phonebook::index--;
// }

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

