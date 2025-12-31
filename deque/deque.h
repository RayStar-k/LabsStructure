#pragma once
template<typename T>
class Deque
{
public:
	Deque();
	~Deque();
	
	T front();
	T last();
	void clear();
	void pushfront(T data);
	void pushback(T data);
	void popfront();
	void popback();
	int getSize();
	bool isEmpty();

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


