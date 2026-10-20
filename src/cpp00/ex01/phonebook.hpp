/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 17:27:29 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 14:50:55 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef __PHONEBOOK_H__
#define __PHONEBOOK_H__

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
			std::string phone_number;
			int _index;
			Contact()
			: first_name(""), last_name(""), nick_name(""), darkest_secret(""), phone_number(""), _index(0) {};
			Contact(std::string, std::string, std::string, std::string, std::string);
			void display_contact();
			int is_atleast_one_field_empty();
			int is_valid_phone_number();
	};

	class Phonebook {
		private:
			int _count;
			bool is_full;
			static const int _MAX_CONTACTS = 8;

			Contact contacts[_MAX_CONTACTS];
			// int getMaxCount();
			void display_contact_in_format(Contact contact);
			void display_column_names() const;
			void search_contacts();
			void add_contact();

		public:
			Phonebook();

			static int getMaxContacts();

			void display_contacts();
			int execute_cmd(std::string command);
			void add_contact(Contact& _contact);
			int getMaxCount();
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
std::string intTostring(int value);

#endif
