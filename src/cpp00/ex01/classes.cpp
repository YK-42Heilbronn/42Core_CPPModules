/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   classes.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:17:08 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/14 14:55:38 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace phonebook;
using namespace std;

/*
command: add
	- new contact one field at a time
		first_field:
		...
		...
		last_field:
	- if any field is empty, raise error & do not save it

command: search
	- display all contacts as following format
		|index |first name |last name |nickname |
		|0     |...        |...       |...      |
		|1     |...        |...       |...      |
		|...   |...        |...       |...      |
		|7     |...        |...       |...      |
	- then, prompt user again for the index to display its contact info
		- if (index is out of range)
			display error message
		- else
			display the contact details
			one field per line

command: exit
	- program quits
	- contacts losts forever

command: other than above 3 commands
	- display message
	- prompt for correct command

*/

/*
10char long
if <10
	print whole string
else
	print truncated string with dot at the end
*/
void display_field(string f_value) {
	if (f_value.length() > 10)
	{
		cout << "|" << f_value.substr(0, 8) << ".";
	}
	else
	{
		while (f_value.length() == 10)
		{
			f_value.append(" ");
		}
		cout << "|" << f_value;
	}
	cout << "\n";
}

// void display_contact(Contact contact) {
	
// }

// void Phonebook::display_contacts() {
// 	int i;

// 	i = 0;
// 	cout << "|index  |"
// 	while (i < 8) {
// 		cout << "|"
// 	}
// }

// void Phonebook::search(){
	
// }

// void Phonebook::add() {

// }
