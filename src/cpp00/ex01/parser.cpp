/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:57:38 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/14 12:26:45 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace std;

void user_prompt()
{
	char command[100];
	while (1)
	{
		cin >> command;
		cout << command <<endl;
		if (strncmp(command, "EXIT", strlen("EXIT")) == 0)
			break;
		else if (strncmp(command, "SEARCH", strlen("SEARCH")) == 0)
			phonebook::phonerecord.search();
		else if (strncmp(command, "ADD", strlen("ADD")) == 0)
			phonebook::phonerecord.add();
		else
			cout << "program accepts following 3 commands: [ADD, SEARCH, EXIT]" <<endl;
	}
}
