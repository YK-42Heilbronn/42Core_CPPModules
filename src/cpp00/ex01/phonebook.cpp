/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:21:23 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/14 12:33:06 by ykonka           ###   ########.fr       */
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
void print_str_upper_case(char *argv)
{
	int i = 0;
	char c;
	while (argv[i])
	{
		c = argv[i++];
		cout << (char)std::toupper(c);
	}
}

int main(int argc, char *argv[])
{
	// int i = 1;
	// char command[100];
	(void)argv;

	if (argc == 1)
	{
		user_prompt();
	}
	else
	{
		cout << "no command line arguments are accepted" <<endl;
	}
}


