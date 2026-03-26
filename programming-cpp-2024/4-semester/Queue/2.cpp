#include <iostream>
#include <algorithm>

using namespace std;

struct Node
{
	int d;				//элемент данных
	Node* n;			//указатель на следующий элемент

	Node(int d) : d(d), n(nullptr) {};
};

struct Queue
{
	Node* end;
	size_t max_size, queue_size;

public:
	Queue(size_t max_size) : end(nullptr), max_size(max_size), queue_size(0) {}

	void push(int element)
	{
		if (queue_size == max_size)
			cout << "Queue is full!" << endl;

		else if (queue_size == 0)
		{
			end = new Node(element);
			queue_size++;
		}

		else
		{
			Node* new_node = new Node(element);
			new_node->n = end;
			end = new_node;
			queue_size++;
		}
	}

	bool empty()
	{
		return (queue_size == 0);
	}

	auto pop()
	{
		if (empty())
			cout << "Queue is empty!" << endl;
		else
		{
			Node* temp = end;

			for (int i = 0; i < queue_size-1; ++i)
				temp = temp->n;

			int res = temp->d;
			delete temp;
			queue_size--;

			return res;
		}
	}

	~Queue()
	{
		while (!empty())
			pop();
	}

};

int main()
{
	Queue queue(5);
	queue.push(1);
	cout << queue.pop() << endl;
	queue.push(2);
	queue.push(3);
	queue.push(4);
	cout << queue.pop() << endl;
	queue.push(5);
	queue.push(6);
	cout << queue.pop() << endl;
	queue.push(7);
	queue.push(8);
	queue.push(9);
	queue.push(10);
	cout << queue.pop() << endl;
	cout << queue.pop() << endl;
	cout << queue.pop() << endl;
	cout << queue.pop() << endl;
	cout << queue.pop() << endl;
	cout << queue.pop() << endl;

	

	return 0;
}