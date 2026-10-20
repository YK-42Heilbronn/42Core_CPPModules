/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_phonebook.cpp                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:09:30 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 16:48:48 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "phonebook.hpp"
using namespace std;
using namespace phonebook;

int exit_program()
{
	return (0);
}

int main(int argc, char *argv[])
{
	(void)argv;
	Phonebook phonebook;
    Contact contact1("yamini_1", "konka", "yk", "no secret", "+49123456789");
	Contact contact2("yamini_2", "konka", "yk", "no secret", "+49123456789");
	Contact contact3("yamini_3", "konka", "yk", "no secret", "+49123456789");
	Contact contact4("yamini_4", "konka", "yk", "no secret", "+49123456789");
    phonebook.add_contact(contact1);
	phonebook.add_contact(contact2);
	phonebook.add_contact(contact3);
	phonebook.add_contact(contact4);
	Contact contact5("yamini_5", "konka", "yk", "no secret", "+49123456789");
	Contact contact6("yamini_6", "konka", "yk", "no secret", "+49123456789");
	Contact contact7("yamini_7", "konka", "yk", "no secret", "+49123456789");
	Contact contact8("yamini_8", "konka", "yk", "no secret", "+49123456789");
    phonebook.add_contact(contact5);
	phonebook.add_contact(contact6);
	phonebook.add_contact(contact7);
	phonebook.add_contact(contact8);

	if (argc == 1)
	{
		user_prompt(&phonebook);
	}
	else
	{
		cout << "no command line arguments are accepted" <<endl;
	}
	exit_program();
}

