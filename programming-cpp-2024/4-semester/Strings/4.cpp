#include <iostream>
#include <string>

using namespace std;

string reduction(string s)
{
	string res;
	
	int left = s.find_first_of('{'), right = s.find_last_of('}');
	int comma = left;

	string left_part = s.substr(0, left);
	string right_part = s.substr(right + 1);

	while (comma != right)
	{
		comma++;

		if (s.find(',', comma) != -1)
			comma = s.find(',', comma);
		else
			comma = right;

		if (!res.empty())
			res += ',';

		res = res + left_part + s.substr(left + 1, comma - left - 1) + right_part;

		left = comma;
	}

	return res;
}

int main()
{
	string s;
	getline(cin, s);
	cout << reduction(s);
}