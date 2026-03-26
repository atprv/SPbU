#include <iostream>
#include <map>
#include <string>
#include <typeinfo>
#include <vector>

using namespace std;

struct Wrpaper;
struct Integer;
struct String;
struct Array;
struct aArray;

struct Value
{
	virtual ~Value() {}
};

struct Wrapper
{
	Value* value;

	Wrapper() : value(nullptr) {}
	Wrapper(Value* v) : value(v) {}

	bool operator< (const Wrapper& x) const;
	bool operator> (const Wrapper& x) const;
};

struct Integer : Value
{
	int value;

	Integer(int v) : value(v) {};
};

struct String : Value
{
	string value;

	String(string v) : value(v) {};
};

struct Array : Value
{
	vector<Wrapper> values;

	Array(vector<Wrapper> v) : values(v) {};

	void add(Wrapper value)
	{
		values.push_back(value);
	}
};

struct aArray : Value
{
	map<string, Wrapper> values;

	aArray(map<string, Wrapper> v) : values(v) {};

	void add(string key, Wrapper value)
	{
		values[key] = value;
	}
};

bool Wrapper::operator< (const Wrapper& x) const
{
	if (typeid(*value) != typeid(*x.value))
	{
		return typeid(*value).before(typeid(*x.value));
	}
	else
	{
		if (typeid(*value) == typeid(Integer))
		{
			return static_cast<const Integer*>(value)->value < static_cast<const Integer*>(x.value)->value;
		}
		else if (typeid(*value) == typeid(String))
		{
			return static_cast<const String*>(value)->value < static_cast<const String*>(x.value)->value;
		}
		else if (typeid(*value) == typeid(Array))
		{
			return static_cast<const Array*>(value)->values < static_cast<const Array*>(x.value)->values;
		}
		else if (typeid(*value) == typeid(aArray))
		{
			return static_cast<const aArray*>(value)->values < static_cast<const aArray*>(x.value)->values;
		}
	}
}

bool Wrapper::operator> (const Wrapper& x) const
{
	return x < *this;
}

int main()
{
	Wrapper num1 = new Integer(10);
	Wrapper s1 = new String("Hello"), s2 = new String("World");

	Wrapper arr1 = new Array({ num1, s1, s2 });

	Wrapper num2 = new Integer(20);
	Wrapper s3 = new String("Third String"), s4 = new String("Forth String");
	Wrapper aarr1 = new aArray({ {"First", num2}, {"Second", s3}, {"Third", s4} });

	Wrapper arr2 = new Array({num1, num2});

	cout << "Integer < Integer: " << (num1 < num2) << endl;
	cout << "String < String: " << (s2 < s4) << endl;
	cout << "Array > aArray: " << (arr1 > aarr1) << endl;
	cout << "Array > Array: " << (arr1 > arr2) << endl;

	return 0;
}