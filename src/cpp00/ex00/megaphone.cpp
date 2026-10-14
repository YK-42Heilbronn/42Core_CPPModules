/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 11:21:23 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/14 12:32:16 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Resources:
	cout: https://cplusplus.com/doc/oldtutorial/basic_io/
	implementation:
		- https://www.geeksforgeeks.org/cpp/command-line-arguments-in-cpp/
		- https://www.geeksforgeeks.org/cpp/convert-cpp-string-to-uppercase/

Details:
	cout:
		- is the c++ stream object connected to screen media to display output
		- datatype specifics:
			- constant string must be inserted in between double quotes, this to distinguish strings from variables
			- constant numbers & variables are inserted directly without quotes
		- endl manipulator is used to print new line char at end of the stream
		- more details in *cout resource*
*/

#include <iostream>
#include <cctype>
using namespace std;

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
	int i = 1;

	if (argc == 1)
	{
		cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" <<endl;
	}
	else
	{
		while (i < argc-1)
		{
			// cout << argv[i++] << " ";
			print_str_upper_case(argv[i++]);
			cout << " ";
		}
		print_str_upper_case(argv[i]);
		cout <<endl;
	}
}


