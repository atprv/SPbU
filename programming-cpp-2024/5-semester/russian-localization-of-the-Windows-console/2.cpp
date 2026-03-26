#include <fcntl.h>
#include <io.h>
#include <iostream>
#include <map>
#include <wchar.h>

using namespace std;

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    map<wstring, wstring> days = {
                                    {L"Monday", L"Понедельник"},
                                    {L"Tuesday", L"Вторник"},
                                    {L"Wednesday", L"Среда"},
                                    {L"Thursday", L"Четверг"},
                                    {L"Friday", L"Пятница"},
                                    {L"Saturday", L"Суббота"},
                                    {L"Sunday", L"Воскресенье"},
                                    {L"Понедельник", L"Monday"},
                                    {L"Вторник", L"Tuesday"},
                                    {L"Среда", L"Wednesday"},
                                    {L"Четверг", L"Thursday"},
                                    {L"Пятница", L"Friday"},
                                    {L"Суббота", L"Saturday"},
                                    {L"Воскресенье", L"Sunday"}
                                 };

    wstring day;
    wcin >> day;

    auto it = days.find(day);
    wcout << it->second;
}