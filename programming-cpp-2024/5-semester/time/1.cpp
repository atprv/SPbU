#include <chrono>
#include <ctime>
#include <iomanip>
#include <iostream>
#include <thread>

using namespace std;

int main()
{
    while (true) 
    {
        time_t current_time = chrono::system_clock::to_time_t(chrono::system_clock::now());
        tm time_info;

        localtime_s(&time_info, &current_time);

        cout << "\r" << setfill('0') << setw(2) << time_info.tm_hour << ":" << setfill('0') << setw(2) << time_info.tm_min << ":" << setfill('0') << setw(2) << time_info.tm_sec;

        this_thread::sleep_for(chrono::seconds(1));
    }

    return 0;
}