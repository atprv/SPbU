#include <iostream>
#include <string>

using namespace std;

string summation(string s)
{
	int number;
	int sign = 0;
	int n1, n2;

	while (s.find('+', sign) != -1)
	{
		sign = s.find('+', sign);

		n1 = sign;
		n2 = sign;

		while ((n1 > 0) && (isdigit(s[n1-1])))
			n1--;

		while ((n2 < s.size()) && (isdigit(s[n2 + 1])))
			n2++;

		if ((n1 == sign) || (n2 == sign))
			sign++;
		else
		{
			number = stoi(s.substr(n1, sign - n1)) + stoi(s.substr(sign + 1, n2 - sign));
			s.erase(n1, n2 - n1 + 1);
			s.insert(n1, to_string(number));
			sign = n1 + to_string(number).size();
		}
	}

	return s;
}

int main()
{
	string s;
	getline(cin, s);
	cout << summation(s);
}