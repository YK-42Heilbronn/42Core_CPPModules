/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:17:08 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/21 12:23:40 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace phonebook;
using namespace std;

string intTostring(int value)
{
	stringstream str_stream;

	str_stream << value;
	return str_stream.str();
}

/*
- 10char long
	if <10
		print whole string
	else
		print truncated string with dot at the end
- The text must be right-aligned.
*/
void display_field(string f_value, int color, string COLOR)
{
	cout << right << setfill(' ');
	if (f_value.length() > 10)
	{
		f_value[9] = '.';
		if (color)
			cout << COLOR << setw(10) << f_value.substr(0, 10) << RESET;
		else
			cout << setw(10) << f_value.substr(0, 10);
	}
	else
	{
		if (color)
			cout << COLOR << setw(10) << f_value << RESET;
		else
			cout << setw(10) << f_value;
	}
}


