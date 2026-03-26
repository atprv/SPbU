#include <iostream>
#include <algorithm>
#define MAX_SIZE 10

using namespace std;

class Stack
{
	int stack_size;				//макс. кол-во эл-тов в стеке
	int stack_data[MAX_SIZE];				//данные стека

public:
	Stack() : stack_size(-1) {}

	void push(int element)
	{
		if (stack_size >= MAX_SIZE - 1)
			cout << "Stack is full!" << endl;
		else 
			stack_data[++stack_size] = element;
	}

	bool is_empty()
	{
		return (stack_size == (-1));
	}

	auto pop()
	{
		if (stack_size == (-1))
		{
			cout << "Stack is empty!" << endl;
		}
		else
			return stack_data[stack_size--];

	}

};

int main()
{
	Stack stack;
	cout << boolalpha << stack.is_empty() << endl;
	stack.push(1);
	cout << boolalpha << stack.is_empty() << endl;
	stack.push(2);
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;
	cout << boolalpha << stack.is_empty() << endl;
	stack.push(3);
	stack.push(4);
	cout << stack.pop() << endl;
	stack.push(5);
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;

	return 0;
}