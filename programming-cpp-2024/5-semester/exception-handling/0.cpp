#include <iostream>
#include <string>

using namespace std;

class Zero {};

int Div(int a, int b)
{
	if (b == 0) throw Zero();
	return a / b;
}

int main()
{
	int a, b;
	cin >> a >> b;

	try
	{
		cout << "Result = " << Div(a, b) << endl;
	}
	catch (Zero)
	{
		cerr << "Division By Zero" << endl;
		return EXIT_FAILURE;
	}
	return EXIT_SUCCESS;
}