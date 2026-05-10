#pragma once
#include <string>
using namespace std;

class NodeType
{
private:
	string data;
	NodeType* next; 
	NodeType* prev; 

	friend class DLinklist; 
};

