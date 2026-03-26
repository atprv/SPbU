#include <iostream>
#define MAX_SIZE 10

using namespace std;

struct Node
{
	int d;				//элемент данных
	Node* n;				//указатель на следующий узел

	Node(int d) : d(d), n(nullptr) {};				//чтобы добавлять элементы в стек
};

class Stack
{
	Node* top;				//самый верхний узел стека
	size_t max_size;
	size_t stack_size;

public:
	Stack(size_t max_size) : top(nullptr), max_size(max_size), stack_size(0) {}

	void push(int element)
	{
		if (stack_size >= max_size)
			cout << "Stack is full!" << endl;
		else
		{
			Node* new_node = new Node(element);
			new_node->n = top;
			top = new_node;
			stack_size++;
		}
	}

	bool is_empyt()
	{
		return (top == nullptr);
	}

	auto pop()
	{
		if (top == nullptr)
		{
			cout << "Stack is empty!" << endl;
		}
		else
		{
			Node* temp = top;
			int element = temp->d;
			top = top->n;
			delete temp;
			stack_size--;
			return element;
		}

	}

	~Stack()
	{
		while (top != nullptr)
		{
			Node* temp = top;
			top = top->n;
			delete temp;
		}
	}

};

int main()
{
	Stack stack(5);
	cout << boolalpha << stack.is_empyt() << endl;
	stack.push(1);
	cout << boolalpha << stack.is_empyt() << endl;
	stack.push(2);
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;
	cout << boolalpha << stack.is_empyt() << endl;
	stack.push(3);
	stack.push(4);
	cout << stack.pop() << endl;
	stack.push(5);
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;
	cout << stack.pop() << endl;

	return 0;
}