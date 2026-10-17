/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:17:08 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 17:30:33 by yaminikonka      ###   ########.fr       */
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
		|index |first name |last name |nick name|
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

string intTostring(int value)
{
	stringstream str_stream;

	// cout << str_stream.str() <<endl;
	str_stream << value;
	return str_stream.str();
}

/*
10char long
if <10
	print whole string
else
	print truncated string with dot at the end
*/
void display_field(string f_value, int color, string COLOR) {
	if (f_value.length() > 10)
	{
		if (color)
			cout << COLOR << f_value.substr(0, 9) << "." << RESET;
		else
			cout << f_value.substr(0, 9) << ".";
	}
	else
	{
		while (f_value.length() < 10)
		{
			f_value.append(" ");
		}
		if (color)
			cout << COLOR << f_value << RESET;
		else
			cout << f_value;
	}
}





