#include <iostream>
#include <string>

using namespace std;

string change_string(string s, string s_new)
{
	int i = 0, prev_i = 0;
	int substr_size = s_new.size();

	while ((i != string::npos) && (prev_i < s.size()))
	{
		i = s.find(s_new, prev_i);

		if (i == string::npos)
			break;

		s.insert(i, "(");
		s.insert(i + substr_size + 1, ")");

		prev_i = i + substr_size + 2;
	}

	return s;
}

int main()
{
	string s, s_new;
	getline(cin, s); getline(cin, s_new);

	cout << change_string(s, s_new);
}