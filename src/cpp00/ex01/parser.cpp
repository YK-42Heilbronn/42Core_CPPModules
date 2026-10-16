/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:57:38 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 00:33:53 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace std;
using namespace phonebook;

void user_prompt(Phonebook *phonerecord)
{
	string command;
	
	while (1)
	{
		cin >> command;
		// cout << command <<endl;
		if (phonerecord->execute_cmd(command) == 1)
			break;
	}
}

string user_input(string field_name)
{
	string input;
	
	cout << YELLOW << "Enter " << field_name << " :" << RESET;
	cin >> input;

	return input;
}

