#pragma once
#include<iostream>
using namespace std;
template<typename T>
class Queue
{
public:
	Queue();
	~Queue();
	T front();
	T last();
	void clear();
	void push(T data);
	void pop();
	int getSize();
	bool isEmpty();
	void display();
private:
	T& operator[](int index);
	T& getAt(int index);
	
	template<typename T>
	class Node {
	public:
		Node* pNext;
		Node* pPrev;
		T Data;

		Node(T data = T(), Node* pPrev = nullptr, Node* pNext = nullptr)
		{
			this->Data = data;
			this->pPrev = pPrev;
			this->pNext = pNext;
		};
	};
	Node<T>* head;
	Node<T>* back;
	int Size;
};


