/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:21:23 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 16:26:25 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Resources:
	header_files:
		- https://learn.microsoft.com/en-us/cpp/cpp/header-files-cpp?view=msvc-170
	implementation:
		- https://cplusplus.com/reference/string/string/find_first_not_of/
		-

Details:
	class:
		-
	tests:
		- memory leaks
		- unit tests   x
*/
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
	(void)argv;
	Phonebook phonerecord;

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


