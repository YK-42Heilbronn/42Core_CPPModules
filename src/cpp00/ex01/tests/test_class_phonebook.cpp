/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_class_phonebook.cpp                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:08:57 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 15:03:35 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../phonebook.hpp"
using namespace std;
using namespace phonebook;

int total_tests = 0;
int tests_passed = 0;
int tests_failed = 0;

void tests_check(bool condition, int compare_v)
{
	total_tests++;
	if (condition == compare_v)
		tests_passed++;
	else
		tests_failed++;
}

void test_getMaxContacts()
{
	Phonebook phonebook;
    // Contact contact("yamini", "konka", "yk", "no secret", "+49123456789");
    // phonebook.add_contact(contact);
	tests_check(phonebook.getMaxContacts(), 8);
}

void test_getMaxCount()
{
	Phonebook phonebook;
    Contact contact1("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact2("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact3("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact4("yamini", "konka", "yk", "no secret", "+49123456789");
    phonebook.add_contact(contact1);
	phonebook.add_contact(contact2);
	phonebook.add_contact(contact3);
	phonebook.add_contact(contact4);
	tests_check(phonebook.getMaxCount(), 4);
	Contact contact5("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact6("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact7("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact8("yamini", "konka", "yk", "no secret", "+49123456789");
    phonebook.add_contact(contact5);
	phonebook.add_contact(contact6);
	phonebook.add_contact(contact7);
	phonebook.add_contact(contact8);
	tests_check(phonebook.getMaxCount(), phonebook.getMaxContacts());
}

int main()
{
    test_getMaxContacts();
	test_getMaxCount();
	if (tests_passed == total_tests)
		cout << GREEN << "Total Tests OK: " << tests_passed
		<< "/" << total_tests << RESET <<endl;
	else
		cout << RED << "Tests NOK: " << tests_failed << RESET <<endl;
}
