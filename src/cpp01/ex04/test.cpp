/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:28:30 by ykonka            #+#    #+#             */
/*   Updated: 2026/10/22 17:36:33 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <string>
#include <iostream>
using namespace std;

void replace_string(string& file_content, string& s1, string& s2)
{
    size_t pos;
    size_t s_size;

    pos = 0;
    s_size = s1.length();
    while ((pos=file_content.find(s1.substr(pos, s_size))) != string::npos)
    {
        file_content.erase(pos, s2.length());
        file_content.insert(pos, s2);
        pos += s2.length();
		cout << "==============================" <<endl;
		cout << file_content <<endl;
    }
}

int main()
{
	string content = "text needs to be replaced by the other text\n";
	content.append("the text that is replaced is the text of the other text\n");
	content.append("which is new and not seen before\n");
	content.append("what other stuff can be done in this case");

	string s1 = "text";
	string s2 = "__text__";

	cout << content <<endl;
	cout << "------------------------------------" <<endl;
	replace_string(content, s1, s2);
	cout << content <<endl;
}
