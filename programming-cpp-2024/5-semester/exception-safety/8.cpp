#include <iostream>
#include <memory>
#include <vector>

using namespace std;

class Foo
{
	static int counter;
	int id;

public:
	Foo() : id(++counter)
	{
		if (counter == 7) throw runtime_error("Can`t create 7th Foo object.");
		cout << "The unique number of the object to be created is " << id << "." << endl;
	}

	~Foo()
	{
		cout << "The unique number of the object to be deleted is " << id << "." << endl;
	}
};

int Foo::counter = 0;

class Foo1
{
	static int counter;
	int id;

public:
	Foo1() : id(++counter)
	{
		cout << "The unique number of the object to be created is " << id << "." << endl;
	}

	Foo1& operator= (Foo1& x)
	{
		if (x.id == 7) throw runtime_error("Can't assign the 7th element.");
		return x;
	}

	~Foo1()
	{
		cout << "The unique number of the object to be deleted is " << id << "." << endl;
	}
};

int Foo1::counter = 0;

template <typename T>
class Matrix
{
	unique_ptr<unique_ptr<T[]>[]> data;
	size_t rows;
	size_t cols;

public:
	Matrix(size_t r, size_t c) : rows(r), cols(c) 
	{
		data = make_unique<unique_ptr<T[]>[]>(r);
		for (size_t i = 0; i < rows; ++i)
			data[i] = make_unique<T[]>(cols);
	}
	Matrix(const Matrix& m) : rows(m.rows), cols(m.cols)
	{
		data = make_unique<unique_ptr<T[]>[]>(rows);
		for (size_t i = 0; i < rows; ++i)
		{
			data[i] = make_unique<T[]>(cols);
			for (size_t j = 0; j < cols; ++j)
			{
				data[i][j] = m.data[i][j];
			}
		}
	}

	Matrix& operator= (const Matrix& m)
	{
		Matrix<T> m1(m);

		swap(rows, m1.rows);
		swap(cols, m1.cols);
		swap(data, m1.data);

		return *this;
	}

	T& operator() (size_t r, size_t c)
	{
		if (r >= rows || c >= cols) throw out_of_range("Index is out of bounds.");
		return data[r][c];
	}

	~Matrix() {};
};

int main()
{

	try
	{
		size_t n, m;

		cin >> n >> m;
		Matrix<Foo> FooM1(n, m);

		cin >> n >> m;
		Matrix<Foo1> Foo1M1(n, m);

		cin >> n >> m;
		Matrix<Foo1> Foo1M2(n, m);

		Foo1M2 = Foo1M1;

		cout << "Matrix is copied successfully." << endl;
	}
	catch (const exception& e)
	{
		cerr << "Error: " << e.what() << endl;
	}

	return 0;

	return EXIT_SUCCESS;
}