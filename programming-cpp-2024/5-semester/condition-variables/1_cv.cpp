#include <chrono>
#include <condition_variable>
#include <iostream>
#include <mutex>
#include <queue>
#include <random>
#include <thread>
#include <vector>

using namespace std;
using namespace std::this_thread;
using namespace std::chrono;

queue<int> q;
bool work1 = true, work2 = true;
vector<int> v1, v2; //v1 -- производство, v2 -- потребление

mutex m;

mutex m_cv;
condition_variable cv;

void factory()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work1)
	{
		int item = d(g);
		q.push(item);
		v1.push_back(item);
	}
}

void consumer()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work2)
	{
		if (!q.empty())
		{
			int item = q.front();
			q.pop();
			v2.push_back(item);
		}
		else
		{
			sleep_for(milliseconds(d(g)));
		}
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

void factory_m(int id)
{
	minstd_rand g(id);
	uniform_int_distribution<int> d(1, 100);

	while (work1)
	{
		m.lock();

		int item = d(g);
		q.push(item);
		v1.push_back(item);

		m.unlock();

		sleep_for(milliseconds(d(g)));
	}
}

void consumer_m()
{
	minstd_rand g;
	uniform_int_distribution<int> d(1, 100);

	while (work2)
	{
		m.lock();

		if (q.empty())
		{
			m.unlock();

			sleep_for(milliseconds(d(g)));
			continue;
		}

		int item = q.front();
		v2.push_back(item);
		q.pop();

		m.unlock();
	}
}

void check_all_m()
{
	random_device rd;

	thread factory1(factory_m, rd());
	thread factory2(factory_m, rd());
	thread consumer1(consumer_m);
	thread consumer2(consumer_m);
	thread consumer3(consumer_m);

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

bool f_cv()
{
	return !q.empty();
}

int consumers = 0;

void factory_cv(int id)
{
	minstd_rand g(id);
	uniform_int_distribution<int> d(1, 100);

	while (work1 or (consumers != 0))
	{
		{
			unique_lock<mutex> l(m_cv);

			int item = d(g);
			q.push(item);
			v1.push_back(item);

			cv.notify_one();
		}
		
		sleep_for(milliseconds(d(g)));
	}
}

void consumer_cv()
{
	while (work2)
	{
		unique_lock<mutex> l(m_cv);

		consumers++;

		cv.wait(l, f_cv);

		int item = q.front();
		v2.push_back(item);
		q.pop();
		
		consumers--;
	}
}

void check_all_cv()
{
	random_device rd;

	thread factory1(factory_cv, rd());
	thread factory2(factory_cv, rd());
	thread consumer1(consumer_cv);
	thread consumer2(consumer_cv);
	thread consumer3(consumer_cv);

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

int main()
{
	//cout << "check_all(): " << endl;
	//check_all();

	//cout << "check_all_m(): " << endl;
	//check_all_m();

	//cout << "check_all_cv(): " << endl;
	check_all_cv();
}