/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_class_contact.cpp                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:08:46 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/20 14:37:37 by ykonka           ###   ########.fr       */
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

void test_is_field_empty()
{
    Contact contact1("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact2("yamini", "", "", "", "");
	Contact contact3("", "konka", "yk", "no secret", "+49123456789");
    tests_check(contact1.is_atleast_one_field_empty(), 0);
	tests_check(contact2.is_atleast_one_field_empty(), 1);
	tests_check(contact3.is_atleast_one_field_empty(), 1);
}

void test_is_valid_phone_number()
{
	Contact contact1("yamini", "konka", "yk", "no secret", "+49123456789");
	Contact contact2("yamini", "konka", "yk", "no secret", "049123456789");
	Contact contact3("yamini", "konka", "yk", "no secret", "49+123456789");
	Contact contact4("yamini", "konka", "yk", "no secret", "491234ab56789");
	Contact contact5("yamini", "konka", "yk", "no secret", "+49 123456789");
	Contact contact6("yamini", "konka", "yk", "no secret", "491234%56789");
    tests_check(contact1.is_valid_phone_number(), 1);
	tests_check(contact2.is_valid_phone_number(), 0);
	tests_check(contact3.is_valid_phone_number(), 0);
	tests_check(contact4.is_valid_phone_number(), 0);
	tests_check(contact5.is_valid_phone_number(), 0);
	tests_check(contact6.is_valid_phone_number(), 0);
}

int main()
{
    test_is_field_empty();
	test_is_field_empty();
	if (tests_passed == total_tests)
		cout << GREEN << "Total Tests OK: " << tests_passed
		<< "/" << total_tests << RESET <<endl;
	else
		cout << RED << "Tests NOK: " << tests_failed << RESET <<endl;
}
