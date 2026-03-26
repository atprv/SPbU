#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class First_File {};
class Second_File {};

void WorkWithFiles(const string& first_file, const string& second_file)
{
	ifstream in(first_file, ios::binary);
	ifstream out_check(second_file, ios::binary);

	if (in.is_open())
	{
		if (out_check.is_open()) throw Second_File();
		else
		{
			out_check.close();
			ofstream out(second_file, ios::binary);
			out << in.rdbuf();
		}
	}
	else throw First_File();
}

int main()
{
	string first_file, second_file;
	cin >> first_file >> second_file;

	while (true)
	{
		try
		{
			WorkWithFiles(first_file, second_file);
			break;
		}
		catch (First_File)
		{
			cerr << "No File" << endl;
			cout << "Enter new first file name" << endl;
			cin >> first_file;
		}
		catch (Second_File)
		{
			cerr << "File 2 Exists" << endl;
			cout << "Enter new second file name" << endl;
			cin >> second_file;
		}
	}

	return EXIT_SUCCESS;
}