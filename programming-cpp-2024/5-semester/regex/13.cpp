#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern(".*0(.{4})*0.*");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("0(.{4})*0");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "The string contains two zeros, between which the number of characters is divisible by four. (regex_match)" << endl;
	else
		cout << "The string doesn`t contain two zeros, between which the number of characters is divisible by four.. (regex_match)" << endl;

	if (ex_search(s))
		cout << "The string contains two zeros, between which the number of characters is divisible by four. (regex_search)" << endl;
	else
		cout << "The string doesn`t contain two zeros, between which the number of characters is divisible by four.. (regex_search)" << endl;
}