#include <iostream>
#include <map>
#include <string>
#include <vector>

using namespace std;

struct Wrpaper;
struct Integer;
struct String;
struct Array;
struct aArray;

struct Value
{
	virtual bool operator< (const Value&) const = 0;
	virtual bool operator< (const Integer&) const = 0;
	virtual bool operator< (const String&) const = 0;
	virtual bool operator< (const Array&) const = 0;
	virtual bool operator< (const aArray&) const = 0;
	virtual bool operator> (const Value&) const = 0;
	virtual bool operator> (const Integer&) const = 0;
	virtual bool operator> (const String&) const = 0;
	virtual bool operator> (const Array&) const = 0;
	virtual bool operator> (const aArray&) const = 0;

	virtual ~Value() {}
};

struct Wrapper
{
	Value* value;

	Wrapper() : value(nullptr) {}
	Wrapper(Value* v) : value(v) {}

	bool operator< (const Wrapper& x) const
	{
		return *value < *(x.value);
	}
	bool operator> (const Wrapper& x) const
	{
		return *value > *(x.value);
	}
};

struct Integer : Value
{
	int value;

	Integer(int v) : value(v) {};

	bool operator< (const Value& x) const;
	bool operator< (const Integer& x) const;
	bool operator< (const String& x) const;
	bool operator< (const Array& x) const;
	bool operator< (const aArray& x) const;
	bool operator> (const Value& x) const;
	bool operator> (const Integer& x) const;
	bool operator> (const String& x) const;
	bool operator> (const Array& x) const;
	bool operator> (const aArray& x) const;
};

struct String : Value
{
	string value;

	String(string v) : value(v) {};

	bool operator< (const Value& x) const;
	bool operator< (const Integer& x) const;
	bool operator< (const String& x) const;
	bool operator< (const Array& x) const;
	bool operator< (const aArray& x) const;
	bool operator> (const Value& x) const;
	bool operator> (const Integer& x) const;
	bool operator> (const String& x) const;
	bool operator> (const Array& x) const;
	bool operator> (const aArray& x) const;
};

struct Array : Value
{
	vector<Wrapper> values;

	Array(vector<Wrapper> v) : values(v) {};
	
	void add(Wrapper value)
	{
		values.push_back(value);
	}

	bool operator< (const Value& x) const;
	bool operator< (const Integer& x) const;
	bool operator< (const String& x) const;
	bool operator< (const Array& x) const;
	bool operator< (const aArray& x) const;
	bool operator> (const Value& x) const;
	bool operator> (const Integer& x) const;
	bool operator> (const String& x) const;
	bool operator> (const Array& x) const;
	bool operator> (const aArray& x) const;
};

struct aArray : Value
{
	map<string, Wrapper> values;

	aArray(map<string, Wrapper> v) : values(v) {};

	void add(string key, Wrapper value)
	{
		values[key] = value;
	}

	bool operator< (const Value& x) const;
	bool operator< (const Integer& x) const;
	bool operator< (const String& x) const;
	bool operator< (const Array& x) const;
	bool operator< (const aArray& x) const;
	bool operator> (const Value& x) const;
	bool operator> (const Integer& x) const;
	bool operator> (const String& x) const;
	bool operator> (const Array& x) const;
	bool operator> (const aArray& x) const;
};

bool Integer::operator< (const Value& x) const
{
	return x > *this;
}
bool Integer::operator< (const Integer& x) const
{
	return value < x.value;
}
bool Integer::operator< (const String& x) const
{
	return 1;
}
bool Integer::operator< (const Array& x) const
{
	return 1;
}
bool Integer::operator< (const aArray& x) const
{
	return 1;
}
bool Integer::operator> (const Value& x) const
{
	return x < *this;
}
bool Integer::operator> (const Integer& x) const
{
	return value > x.value;
}
bool Integer::operator> (const String& x) const
{
	return 0;
}
bool Integer::operator> (const Array& x) const
{
	return 0;
}
bool Integer::operator> (const aArray& x) const
{
	return 0;
}

bool String::operator< (const Value& x) const
{
	return x > *this;
}
bool String::operator< (const Integer& x) const
{
	return 0;
}
bool String::operator< (const String& x) const
{
	return value < x.value;
}
bool String::operator< (const Array& x) const
{
	return 1;
}
bool String::operator< (const aArray& x) const
{
	return 1;
}
bool String::operator> (const Value& x) const
{
	return x < *this;
}
bool String::operator> (const Integer& x) const
{
	return 1;
}
bool String::operator> (const String& x) const
{
	return value > x.value;
}
bool String::operator> (const Array& x) const
{
	return 0;
}
bool String::operator> (const aArray& x) const
{
	return 0;
}

bool Array::operator< (const Value& x) const
{
	return x > *this;
}
bool Array::operator< (const Integer& x) const
{
	return 0;
}
bool Array::operator< (const String& x) const
{
	return 0;
}
bool Array::operator< (const Array& x) const
{
	return values < x.values;
}
bool Array::operator< (const aArray& x) const
{
	return 1;
}
bool Array::operator> (const Value& x) const
{
	return x < *this;
}
bool Array::operator> (const Integer& x) const
{
	return 1;
}
bool Array::operator> (const String& x) const
{
	return 1;
}
bool Array::operator> (const Array& x) const
{
	return values > x.values;
}
bool Array::operator> (const aArray& x) const
{
	return 0;
}

bool aArray::operator< (const Value& x) const
{
	return x > *this;
}
bool aArray::operator< (const Integer& x) const
{
	return 0;
}
bool aArray::operator< (const String& x) const
{
	return 0;
}
bool aArray::operator< (const Array& x) const
{
	return 0;
}
bool aArray::operator< (const aArray& x) const
{
	return values < x.values;
}
bool aArray::operator> (const Value& x) const
{
	return x < *this;
}
bool aArray::operator> (const Integer& x) const
{
	return 1;
}
bool aArray::operator> (const String& x) const
{
	return 1;
}
bool aArray::operator> (const Array& x) const
{
	return 1;
}
bool aArray::operator> (const aArray& x) const
{
	return values > x.values;
}

int main()
{
	Wrapper num1 = new Integer(5);
	Wrapper s1 = new String("Hello"), s2 = new String("World");

	Wrapper arr1 = new Array({ num1, s1, s2 });

	Wrapper num2 = new Integer(10);
	Wrapper s3 = new String("Third String"), s4 = new String("Forth String");
	Wrapper aarr1 = new aArray({ {"First", num2}, {"Second", s3}, {"Third", s4} });

	Wrapper arr2 = new Array({ num1, num2 });

	cout << "Integer < Integer: " << (num1 < num2) << endl;
	cout << "String < String: " << (s2 < s4) << endl;
	cout << "Array > aArray: " << (arr1 > aarr1) << endl;
	cout << "Array > Array: " << (arr1 > arr2) << endl;


	return 0;
}