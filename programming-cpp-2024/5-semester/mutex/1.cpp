#include <chrono>
#include <iostream>
#include <mutex>
#include <random>
#include <thread>
#include <vector>

using namespace std;
using namespace std::this_thread;
using namespace std::chrono;

int object; //код товара
bool flag = false; //true -- склад заполнен, false -- склад пуст
bool work1 = true, work2 = true;
vector<int> v1, v2; //v1 -- производство, v2 -- потребление

mutex m;

void factory()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work1)
	{
		if (flag)
		{
			sleep_for(milliseconds(d(g)));
			continue;
		}

		object = d(g);
		v1.push_back(object);
		flag = true;
	}
}

void consumer()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work2)
	{
		if (!flag)
		{
			sleep_for(milliseconds(d(g)));
			continue;
		}

		v2.push_back(object);
		flag = false;
	}
}

void check_all()
{
	thread factory1(factory);
	thread factory2(factory);
	thread consumer1(consumer);
	thread consumer2(consumer);
	thread consumer3(consumer);

	sleep_for(1s);

	work1 = false;
	work2 = false;

	factory1.join();
	factory2.join();
	consumer1.join();
	consumer2.join();
	consumer3.join();

	for (int v : v1)
		cout << v << ' ';
	cout << endl;

	for (int v : v2)
		cout << v << ' ';
	cout << endl;
}

void factory_m()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 1000);

	while (work1)
	{
		m.lock();
		
		if (flag)
		{
			m.unlock();

			sleep_for(milliseconds(d(g)));
			continue;
		}

		object = d(g);
		v1.push_back(object);
		flag = true;

		m.unlock();
		
	}
}

void consumer_m()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work2)
	{
		m.lock();

		if (!flag)
		{
			m.unlock();

			sleep_for(milliseconds(d(g)));
			continue;
		}

		v2.push_back(object);
		flag = false;

		m.unlock();
	}
}

void check_all_m()
{
	thread factory1(factory_m);
	thread factory2(factory_m);
	thread consumer1(consumer_m);
	thread consumer2(consumer_m);
	thread consumer3(consumer_m);

	sleep_for(2s);

	work1 = false;
	work2 = false;

	factory1.join();
	factory2.join();
	consumer1.join();
	consumer2.join();
	consumer3.join();

	for (int v : v1)
		cout << v << ' ';
	cout << endl;

	for (int v : v2)
		cout << v << ' ';
	cout << endl;
}

int main()
{
	//check_all();

	check_all_m();
}