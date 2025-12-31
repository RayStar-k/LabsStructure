#include "list.h"
#include <iostream>
using namespace std;
template<typename T>
List<T>::List()
{
	this->head = nullptr;
	this->back = nullptr;
	Size = 0;
}

template<typename T>
List<T>::~List()
{
	clear();
}

template<typename T>
T& List<T>::operator[](int index)
{
	return getAt(index);
}

template<typename T>
T& List<T>::getAt(int index)
{
	if (index < this->Size / 2)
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
T List<T>::front()
{
	return getAt(0);
}

template<typename T>
T List<T>::last()
{
	return getAt(Size - 1);
}

template<typename T>
void List<T>::clear()
{
	while (head != nullptr)
	{
		popfront();
	}
}

template<typename T>
void List<T>::insert(int index, T data)
{
	
	if (index < 0 || index > Size) {
		return;
	}

	
	if (index == 0) {
		pushfront(data);
		return;
	}

	
	if (index == Size) {
		pushback(data);
		return;
	}


	Node<T>* current = head;
	for (int i = 0; i < index; ++i) {
		current = current->pNext;
	}

	Node<T>* newNode = new Node<T>(data, current->pPrev, current);

	current->pPrev->pNext = newNode;
	current->pPrev = newNode;

	Size++;
}

template<typename T>
void List<T>::pushfront(T data)
{
	Node<T>* ptr = new Node<T>(data);
	ptr->pNext = head;
	if (this->head != nullptr)
	{
		head->pPrev = ptr;
	}
	if (this->back == nullptr)
	{
		this->back = ptr;
	}

	this->head = ptr;
	(this->Size)++;
}

template<typename T>
void List<T>::pushback(T data)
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
void List<T>::popfront()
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
void List<T>::popback()
{
	if (this->Size == 0)
	{
		return;
	}
	Node<T>* ptr = back->pPrev;
	if (ptr != nullptr)
	{
		ptr->pNext = nullptr;
	}
	else
	{
		head = nullptr;
	}
	delete back;
	back = ptr;
	(this->Size)--;
}

template<typename T>
int List<T>::getSize()
{
	return this->Size;
}

template<typename T>
bool List<T>::isEmpty()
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
void List<T>::removeAt(int index)
{
	
	if (index < 0 || index >= Size) {
		return;
	}

	
	if (index == 0) {
		popfront();
		return;
	}

	if (index == Size - 1) {
		popback();
		return;
	}


	Node<T>* current = head;
	for (int i = 0; i < index; ++i) {
		current = current->pNext;
	}

	current->pPrev->pNext = current->pNext;
	current->pNext->pPrev = current->pPrev;


	delete current;
	Size--; 
}



template<typename T>
void List<T>::display() {
	if (this->Size == 0) {
		cout << "[]" << endl;
		return;
	}

	cout << endl << '[';
	for (int i = 0; i < this->Size - 1; i++) {
		cout << getAt(i) << ", ";
	}
	cout << getAt(this->Size - 1) << ']' << endl;
}

template<typename T>
int List<T>::find(T data)
{
	int counter = 0;
	Node<T>* current = this->head;

	while (current != nullptr)
	{
		if (data == current->Data)
		{
			return counter;
		}
		current = current->pNext;
		counter++;
	}
return -1;
}

template<typename T>
bool List<T>::is_in(T data)
{
	int counter = 0;
	Node<T>* current = this->head;

	while (current != nullptr)
	{
		if (data == current->Data)
		{
			return true;
		}
		current = current->pNext;
		counter++;
	}
	return false;
}