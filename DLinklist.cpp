#include "DLinklist.h"
#include <iostream>
#include "NodeType.h"

DLinklist::DLinklist() {
	head = new NodeType;
	tail = new NodeType;
	head -> next = tail;
	tail -> prev = head;
}
DLinklist::~DLinklist() {
	while (isEmpty())remove(head->next);
	delete head, delete tail;

}
bool DLinklist::isEmpty() {
	return head->next == tail;
}
void DLinklist::remove(NodeType* node) {
	NodeType* prev = node->prev;
	NodeType* next = node->next;
	prev->next = next;
	next->prev = prev;
}
void DLinklist::removeFront() {
	NodeType* temp = head->next;
	head->next->next->prev = head;
	head->next = head->next->next;
	delete temp;
}
void DLinklist::removeBack() {
	NodeType* temp = tail->prev;
	tail->prev->prev->next = tail;
	tail->prev = tail->prev->prev;
	delete temp;
}
void DLinklist::addFront(string elem) {
	NodeType* e = new NodeType;
	e->data = elem;
	e->prev = head;
	e->next = head->next;
	head->next->prev = e;
	head->next = e;
	/*displayF();
	cout << endl;*/
}
void DLinklist::addBack(string elem) {
	NodeType* e = new NodeType;
	e->data = elem;
	e->next = tail;
	e->prev = tail->next;
	head->next->prev = e;
	head->next = e;
	/*displayB();
	cout << endl;*/
}
void DLinklist::displayF() {
	NodeType* e = head->next;
	while (e != tail) {
		cout << e->data << endl;
		e = e->next;
	}
}
void DLinklist::displayB() {
	NodeType* e = tail->prev;
	while (e != head) {
		cout << e->data << endl;
		e = e ->prev;
	}
}