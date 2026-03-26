#include <iostream>

using namespace std;

const int N = 3;

constexpr int fib(int n)
{
	int a = 0, b = 1, c = a+b;

	if (n == 0)
		return a;
	for (int i = 2; i <= n; ++i)
	{
		c = a + b;
		a = b;
		b = c;
	}
	return b;
}


int main()
{
	int num;
	cin >> num;

	switch (num)
	{
	case fib(0):
		cout << 0 << endl;
		break;
	case fib(1):
		cout << 1 << endl;
		break;
	case fib(3):
		cout << 3 << endl;
		break;
	case fib(4):
		cout << 4 << endl;
		break;
	case fib(5):
		cout << 5 << endl;
		break;
	case fib(6):
		cout << 6 << endl;
		break;
	case fib(7):
		cout << 7 << endl;
		break;
	case fib(8):
		cout << 8 << endl;
		break;
	case fib(9):
		cout << 9 << endl;
		break;
	case fib(10):
		cout << 10 << endl;
		break;
	case fib(11):
		cout << 11 << endl;
		break;
	case fib(12):
		cout << 12 << endl;
		break;
	case fib(13):
		cout << 13 << endl;
		break;
	case fib(14):
		cout << 14 << endl;
		break;
	case fib(15):
		cout << 15 << endl;
		break;
	case fib(16):
		cout << 16 << endl;
		break;
	case fib(17):
		cout << 17 << endl;
		break;
	case fib(18):
		cout << 18 << endl;
		break;
	case fib(19):
		cout << 19 << endl;
		break;
	case fib(20):
		cout << 20 << endl;
		break;
	case fib(21):
		cout << 21 << endl;
		break;
	case fib(22):
		cout << 22 << endl;
		break;
	case fib(23):
		cout << 23 << endl;
		break;
	case fib(24):
		cout << 24 << endl;
		break;
	case fib(25):
		cout << 25 << endl;
		break;
	case fib(26):
		cout << 26 << endl;
		break;
	case fib(27):
		cout << 27 << endl;
		break;
	case fib(28):
		cout << 28 << endl;
		break;
	case fib(29):
		cout << 29 << endl;
		break;
	case fib(30):
		cout << 30 << endl;
		break;
	case fib(31):
		cout << 31 << endl;
		break;
	case fib(32):
		cout << 32 << endl;
		break;
	case fib(33):
		cout << 33 << endl;
		break;
	case fib(34):
		cout << 34 << endl;
		break;
	case fib(35):
		cout << 35 << endl;
		break;
	case fib(36):
		cout << 36 << endl;
		break;
	case fib(37):
		cout << 37 << endl;
		break;
	case fib(38):
		cout << 38 << endl;
		break;
	case fib(39):
		cout << 39 << endl;
		break;
	case fib(40):
		cout << 40 << endl;
		break;
	case fib(41):
		cout << 41 << endl;
		break;
	case fib(42):
		cout << 42 << endl;
		break;
	case fib(43):
		cout << 43 << endl;
		break;
	case fib(44):
		cout << 44 << endl;
		break;
	case fib(45):
		cout << 45 << endl;
		break;
	case fib(46):
		cout << 46 << endl;
		break;
	default:
		cout << "don`t know" << endl;
	}
}


