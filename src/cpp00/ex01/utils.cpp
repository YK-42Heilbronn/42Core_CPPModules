/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:17:08 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/19 12:33:31 by ykonka           ###   ########.fr       */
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





