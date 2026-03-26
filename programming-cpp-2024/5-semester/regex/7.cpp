#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern("(\\d)(?!\\d*\\1)\\d*");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("^(\\d)(?!\\d*\\1)\\d*$");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "It is the non-empty string of digits, such that the first digit doesn`t occur elsewhere in it. (regex_match)" << endl;
	else
		cout << "It isn`t the non-empty string of digits, such that the first digit doesn`t occur elsewhere in it. (regex_match)" << endl;

	if (ex_search(s))
		cout << "It is the non-empty string of digits, such that the first digit doesn`t occur elsewhere in it. (regex_search)" << endl;
	else
		cout << "It isn`t the non-empty string of digits, such that the first digit doesn`t occur elsewhere in it. (regex_search)" << endl;
}