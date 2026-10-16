/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 17:27:29 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/14 14:40:28 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <iostream>
#include <cctype>
#include <string.h>

namespace phonebook {
	// class Contact {
	// 	std::string first_name, last_name, nick_name, darkest_secret;
	// 	int phone_number;
	// };

	// class Phonebook {
	// 	private:
	// 		Contact contacts[8];
	// 		std::string command[3] = {"ADD", "SEARCH", "EXIT"};
	// 		void display_contacts();
	// 		void prompt_index_entry();
	// 		void display_contact(int);
	// 	public:
	// 		void search();
	// 		void add();  // (Contact)
	// 		void exit();
	// 	Phonebook() {
	// 		// contacts = new Contact;
	// 	}
	// 	~Phonebook() {
	// 		delete contacts;
	// 	}
	// }phonerecord;

}

// parser.cpp
void user_prompt();

// classes.cpp
void display_field(std::string f_value);

#endif
