#include "queue.h"

template<typename T>
Queue<T>::Queue()
{
	this->head = nullptr;
	this->back = nullptr;
	Size = 0;
}

template<typename T>
Queue<T>::~Queue()
{
	clear();
}

template<typename T>
T& Queue<T>::operator[](int index)
{
	return getAt(index);
}

template<typename T>
T& Queue<T>::getAt(int index)
{
	if (index <= this -> Size / 2)
	{
		int counter = 0;
		Node<T>* current = this->head;

		while (current != nullptr)
		{
			if (index == counter)
			{
				return current->Data;
			}
			current = current->pNext;
			counter++;
		}
	}
	else
	{
		int counter = this->Size - 1;
		Node<T>* current = this->back;
		while (current != nullptr)
		{
			if (index == counter)
			{
				return current->Data;
			}
			current = current->pPrev;
			counter--;
		}
	}
}

template<typename T>
T Queue<T>::front()
{
	return getAt(0);
}

template<typename T>
T Queue<T>::last()
{
	return getAt(Size - 1);
}

template<typename T>
void Queue<T>::clear()
{
	while (head != nullptr)
	{
		pop();
	}
}



template<typename T>
void Queue<T>::push(T data)
{
	Node<T>* ptr = new Node<T>(data);
	ptr->pPrev = back;
	if (this->back != nullptr)
	{
		back->pNext = ptr;
	}
	if (head == nullptr)
	{
		head = ptr;

	}
	back = ptr;
	(this->Size)++;
}

template<typename T>
void Queue<T>::pop()
{
	if (this->Size == 0)
	{
		return;
	}

	Node<T>* ptr = head->pNext;
	if (ptr != nullptr)
	{
		ptr->pPrev = nullptr;

	}
	else
	{
		back = nullptr;
	}
	delete head;
	head = ptr;
	(this->Size)--;
}



template<typename T>
int Queue<T>::getSize()
{
	return this->Size;
}

template<typename T>
bool Queue<T>::isEmpty()
{
	if (this->Size == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}

template<typename T>
void Queue<T>::display()
{
	cout << endl << '[';

	for (int i = 0; i < this->Size - 1; i++)
	{
		cout << getAt(i);
		cout << ',';
		cout << " ";
	}

	cout << getAt(this->Size - 1) << ']';


}
