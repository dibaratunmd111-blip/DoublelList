#pragma once
#include "Nodetype.h"

class DLinklist
{
public:
	DLinklist();
	~DLinklist();
	bool isEmpty();
	void remove(NodeType* node);
	void removeFront();
	void removeBack();
	void addFront(string elem);
	void addBack(string elem);
	void displayF();
	void displayB();
	
private:
	NodeType* head;
	NodeType* tail;
};

