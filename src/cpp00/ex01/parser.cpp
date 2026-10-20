/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:57:38 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 16:26:12 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace std;
using namespace phonebook;

/* cin.ignore();  // to skip the /n char left in the previous read buffer */
void user_prompt(Phonebook *phonerecord)
{
	string command;

	while (1)
	{
		cin >> command;
		cin.ignore();
		if (phonerecord->execute_cmd(command) == 1)
			break;
	}
}

// string user_input(string& field_name)
string user_input(string field_name)
{
	string input;

	cout << YELLOW << "Enter " << field_name << " :" << RESET;
	getline(cin, input);

	return input;
}

