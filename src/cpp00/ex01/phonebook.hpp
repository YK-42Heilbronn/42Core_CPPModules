/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 17:27:29 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/16 18:34:50 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <iostream>
#include <cctype>
#include <string>
#include <sstream>

/*
class member:
	private: only class members have access
	protected: only class members and its friends have access
	public: any programming body which has scope of the class object can access object members
*/
/*
You’re free to design the classes as you like but keep in mind that
anything that will always be used inside a class is **private**, and that anything that can be
used outside a class is **public**.
*/
namespace phonebook {
	class Contact {
		public:
			std::string first_name, last_name, nick_name, darkest_secret;
			int index, phone_number;
			Contact(std::string, std::string, std::string, std::string, int, int);
			// ~Contact();
			void display_contact();
		private:
			// void display_field_in_line(string);
	};

	// class Phonebook {
	// 	private:
	// 		Contact contacts[8];
	// 		std::string command[3] = {"ADD", "SEARCH", "EXIT"};
	// 		void display_contacts();
	// 		void prompt_index_entry();
	// 		void display_contact(int);
			// void display_column_names();
	// 	public:
	// 		void search();
	// 		void add();  // (Contact)
	// 	// Phonebook() {
	// 	// 	// contacts = new Contact;
	// 	// }
	// 	// ~Phonebook() {
	// 	// 	delete contacts;
	// 	// }
	// }phonerecord;

}

// parser.cpp
void user_prompt();

// classes.cpp
void display_field(std::string f_value);
// void display_column_names();
// void display_contact_in_format(phonebook::Contact contact);
std::string intTostring(int value);

#endif
