/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 17:26:42 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/16 18:35:11 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"
using namespace phonebook;
using namespace std;

// void Phonebook::display_contacts() {
// 	int i;

// 	i = 0;
// 	cout << "|index  |"
// 	while (i < 8) {
// 		cout << "|"
// 	}
// }

// void Phonebook::search(){

// }

// void Phonebook::add() {

// }



void display_column_names(){
	cout << "|";
	display_field("index");
	cout << "|";
	display_field("first name");
	cout << "|";
	display_field("last name");
	cout << "|";
	display_field("nick name");
	cout << "|" <<endl;
}

void display_contact_in_format(Contact contact) {
	cout << "|";
	display_field(intTostring(contact.index));
	cout << "|";
	display_field(contact.first_name);
	cout << "|";
	display_field(contact.last_name);
	cout << "|";
	display_field(contact.nick_name);
	cout << "|" <<endl;
}
