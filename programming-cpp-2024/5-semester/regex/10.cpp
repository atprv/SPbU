#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern("0x0|[-+]?0x[1-9A-F][0-9A-F]*");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("^0x0$|^[-+]?0x[1-9A-F][0-9A-F]*$");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "It is a hexadecimal integer. (regex_match)" << endl;
	else
		cout << "It isn`t a hexadecimal integer. (regex_match)" << endl;

	if (ex_search(s))
		cout << "It is a hexadecimal integer. (regex_search)" << endl;
	else
		cout << "It isn`t a hexadecimal integer. (regex_search)" << endl;
}