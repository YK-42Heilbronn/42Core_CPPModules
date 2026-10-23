/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:03:55 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/23 11:08:00 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

string open_file(string file_name)
{
    ifstream input;
    ostringstream string_input;
    string file_content;

    input.open(file_name.c_str());

    if (input.is_open())
    {
        string_input << input.rdbuf();
        file_content = string_input.str();
        input.close();
        if (input.bad())
            cout << "Input File Close Error" <<endl;
        return file_content;
    }
    return "";
}

// size_t find (const string& str, size_t pos = 0) const;
// string& insert (size_t pos, const string& str);
// string& erase (size_t pos = 0, size_t len = npos);
void replace_string(string& file_content, string& s1, string& s2)
{
    size_t pos;
    size_t s_size;
	size_t s2_len;

    if (file_content.empty() || s1.empty())
        return;
    pos = 0;
    s_size = file_content.length();
	s2_len = s2.length();
    while ((pos=file_content.find(s1, pos)) != string::npos)
    {
        file_content.erase(pos, s1.length());
        file_content.insert(pos, s2);
        pos += s2_len;
    }
}

void save_file(string file_name, string* file_content)
{
    ofstream output;

    output.open(file_name.append(".replace").c_str());
    if (output.is_open())
    {
        output.write((*file_content).c_str(), (*file_content).length());
        if (output.bad())
            cout << "Output File Write Error" <<endl;
        output.close();
        if (output.bad())
            cout << "Output File Close Error" <<endl;
    }
    else
        cout << "Output File Open Error" <<endl;
}

void program(string file_name, string s1, string s2)
{
    string file_content;

    file_content = open_file(file_name);
    if (file_content.empty())
    {
        cout << "Input File Open Error" <<endl;
    }
    else
    {
        replace_string(file_content, s1, s2);
        save_file(file_name, &file_content);
    }
}

int main(int argc, char *argv[])
{
    if (argc == 4)
    {
        program(argv[1], argv[2], argv[3]);
    }
    else
    {
        cout << "allowed arguments and must be following: [filename, string_to_be_replaced, string_to_replace]" <<endl;
    }
}

