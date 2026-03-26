#include <iostream>
#include <regex>
#include <string>

using namespace std;

bool ex_match(const string& s)
{
	regex pattern("^101.*|.*101$");
	return regex_match(s, pattern);
}
bool ex_search(const string& s)
{
	regex pattern("^101|101$");
	return regex_search(s, pattern);
}

int main()
{
	string s;

	cout << "Type a string: ";
	cin >> s;

	if (ex_match(s))
		cout << "The string starts or ends with a combination of 101 characters in a row. (regex_match)" << endl;
	else
		cout << "The string doesn`t start or end with a combination of 101 characters in a row. (regex_match)" << endl;

	if (ex_search(s))
		cout << "The string starts or ends with a combination of 101 characters in a row. (regex_search)" << endl;
	else
		cout << "The string doesn`t start or end with a combination of 101 characters in a row. (regex_search)" << endl;
}