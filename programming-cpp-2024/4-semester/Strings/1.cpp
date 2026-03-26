#include <iostream>
#include <string>

using namespace std;

bool is_it_IP(string s)
{
	int count = 0, n;
	string number;
	int prev_dot = 0, dot = 0;

	while ((dot != string::npos) && (prev_dot < s.size()))
	{
		dot = s.find('.', prev_dot);

		if ((prev_dot - dot) == 0)
			break;

		number = s.substr(prev_dot, dot - prev_dot);
		n = stoi(number);

		if ((n < 0) && (n > 255))
			break;
		else
			count++;

		prev_dot= dot + 1;
	}

	if ((count == 4) && (prev_dot < s.size()))
		return true;
	else
		return false;

}

int main()
{
	string s;
	getline(cin, s);
	cout << boolalpha << is_it_IP(s);
}