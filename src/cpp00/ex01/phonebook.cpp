/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:21:23 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 00:21:50 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Resources:
	header_files:
		- https://learn.microsoft.com/en-us/cpp/cpp/header-files-cpp?view=msvc-170
	implementation:
		-

Details:
	class:
		-
*/

// #include <iostream>
// #include <cctype>
// #include <string.h>
#include "phonebook.hpp"
using namespace std;
using namespace phonebook;

/*
in C++ cout does not converts int to char as in C
*/
int exit_program()
{
	return (0);
}

int main(int argc, char *argv[])
{
	// int i = 1;
	// char command[100];
	(void)argv;
	Phonebook phonerecord(8);

	if (argc == 1)
	{
		user_prompt(&phonerecord);
	}
	else
	{
		cout << "no command line arguments are accepted" <<endl;
	}
	exit_program();
}


