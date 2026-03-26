#include <fcntl.h>
#include <io.h>
#include <iostream>
#include <wchar.h>

using namespace std;

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

	double num;
	wchar_t from, to;

	wcin >> num >> from >> to;

    switch (from) 
    {
    case L'ã':
        break;
    case L'ê':
        num *= 1E3;
        break;
    case L'ö':
        num *= 1E5;
        break;
    case L'ò':
        num *= 1E6;
        break;
    }

    switch (to)
    {
    case L'ã':
        break;
    case L'ê':
        num /= 1E3;
        break;
    case L'ö':
        num /= 1E5;
        break;
    case L'ò':
        num /= 1E6;
        break;
    }

    wcout << num << ' ' << to << endl;
}