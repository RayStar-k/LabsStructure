#pragma once
template<typename T>
class List
{
public:
	List();
	~List();
	T& operator[](int index);
	T& getAt(int index);
	T front();
	T last();
	void clear();
	void insert(int index, T data);
	void pushfront(T data);
	void pushback(T data);
	void popfront();
	void popback();
	int getSize();
	bool isEmpty();
	void removeAt(int index);
	void display();
	int find(T data);
	bool is_in(T data);
private:
	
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



