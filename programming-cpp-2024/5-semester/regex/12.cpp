#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern("0(.0)?|[-+]?[1-9][0-9]*(\.[0-9]*(E[-+]?[1-9][0-9]*)?)?");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("^0(.0)?$|^[-+]?[1-9][0-9]*(\.[0-9]*(E[-+]?[1-9][0-9]*)?)?$");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "It is a decimal real number. (regex_match)" << endl;
	else
		cout << "It isn`t a decimal real number. (regex_match)" << endl;

	if (ex_search(s))
		cout << "It is a decimal real number. (regex_search)" << endl;
	else
		cout << "It isn`t a decimal real number. (regex_search)" << endl;
}