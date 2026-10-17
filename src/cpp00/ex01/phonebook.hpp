/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaminikonka <yaminikonka@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 17:27:29 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/17 17:14:15 by yaminikonka      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <iostream>
#include <cctype>
#include <string>
#include <sstream>
#include <cstdlib>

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
			int index;
			std::string phone_number;
			Contact();
			Contact(std::string, std::string, std::string, std::string, int, int);
			// ~Contact();
			void display_contact();
			int is_field_empty();
		private:
			// void display_field_in_line(string);
	};

	class Phonebook {
		private:
			int index;
			int size;
			bool is_full;
			// std::string commands[3];
			Contact contacts[8];
			void display_contact_in_format(Contact contact);
			void display_column_names();
			// void prompt_index_entry();
			void search_contacts();
			void add_contact();  // (Contact)
			// void remove_contact();
			// void display_contact(int);
			// int get_last_saved_contact_index();
		public:
			Phonebook(int);
			void display_contacts();
			int execute_cmd(std::string command);
		
		// ~Phonebook() {
		// 	delete contacts;
		// }
	};

}

// Define ANSI Escape Codes for text styling
const std::string RESET   = "\033[0m";
const std::string RED     = "\033[31m";
const std::string GREEN   = "\033[32m";
const std::string YELLOW  = "\033[33m";
const std::string BLUE    = "\033[34m";
const std::string MAGENTA = "\033[35m";
const std::string CYAN    = "\033[36m";
const std::string BOLD    = "\033[1m";

// parser.cpp
void user_prompt(phonebook::Phonebook *phonerecord);
std::string user_input(std::string field_name);

// utils.cpp
void display_field(std::string f_value, int color, std::string COLOR);
// void display_column_names();
// void display_contact_in_format(phonebook::Contact contact);
std::string intTostring(int value);

#endif
