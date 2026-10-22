/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykonka <ykonka@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 22:03:55 by yaminikonka       #+#    #+#             */
/*   Updated: 2026/10/22 17:23:23 by ykonka           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

string* open_file(string file_name)
{
    ifstream input;
    ostringstream string_input;
    string* file_content;

    input.open(file_name.c_str());

    if (input.is_open())
    {
        string_input << input.rdbuf();
        file_content = &(string_input.str());
        cout << file_content <<endl;
    }
    input.close();
    return file_content;
}

// string.find(), string.erase(), string.insert()
// size_t find (const string& str, size_t pos = 0) const;
// string& insert (size_t pos, const string& str);
// string& erase (size_t pos = 0, size_t len = npos);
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
    }
}

void save_file(string file_name, string* file_content)
{
    ofstream output;

    output.open(file_name.append(".replace").c_str());
    output.write((*file_content).c_str(), (*file_content).length());
    output.close();
}

void program(string file_name, string s1, string s2)
{
    open_file(file_name);
    replace_string(s1, s2);
    save_file(file_name.append(".replace"), &s1);
}

int main(int argc, char *argv[])
{
    if (argc == 4)
    {
        program(argv[1], argv[2], argv[3]);
    }
    else
    {
        cout << "following arguments are allowed: [filename, string_to_be_replaced, string_to_replace]" <<endl;
    }
}

int main(int argc, char *argv[])
{
    ifstream input;
    ostringstream string_input;
    string file_name;
    string file_content;
    ofstream output;

    if (argc == 2)
    {
        file_name = string(argv[1]);
        input.open(file_name.c_str());

        if (input.is_open())
        {
            string_input << input.rdbuf();
            file_content = string_input.str();
            cout << file_content <<endl;
        }

        file_content.append("\nit is cool\nnice view here\n");
        output.open(file_name.append(".replace").c_str());
        output.write(file_content.c_str(), file_content.length());
        output.close();
    }
    cout << "filename please" <<endl;
}
