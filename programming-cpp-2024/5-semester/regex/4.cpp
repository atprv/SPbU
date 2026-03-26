#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern("[0-9]*1[0-9]*");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("^[0-9]*1[0-9]*$");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "The string consists of digits containing 1. (regex_match)" << endl;
	else
		cout << "The string doesn`t consist of digits containing 1. (regex_match)" << endl;

	if (ex_search(s))
		cout << "The string consists of digits containing 1. (regex_search)" << endl;
	else
		cout << "The string doesn`t consist of digits containing 1. (regex_search)" << endl;
}