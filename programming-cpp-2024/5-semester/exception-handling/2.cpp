#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class File {};

void OpenFile(const string& file_name)
{
	ifstream in(file_name);

	if (in.is_open())
	{
			cout << in.rdbuf();
	}
	else throw File();
}

int main()
{
	string file_name;
	cin >> file_name;

	try
	{
		OpenFile(file_name);
	}
	catch (File)
	{
		cerr << "No File" << endl;
		return EXIT_FAILURE;
	}

	return EXIT_SUCCESS;
}