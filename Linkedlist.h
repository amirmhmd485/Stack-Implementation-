#pragma once
#include <iostream>
#include "Engineer.h"
using namespace std;
class LinkedList
{
	// double linked list must have two pointers from type(that we willpush in it if the values int so that pointers is int if Engineer -> pointers must be engineer) 
	Engineer* head;
	Engineer* tail;
	int length;
public:
	LinkedList() :length(0) {
		head = tail = nullptr;
	}

#pragma region first one add in the end 
	void Add(Engineer* eng) {
		if (length == 0) {
			head = tail = eng;
			eng->setNext(nullptr);
			eng->setPrev(nullptr);
		}
		else {
			tail->setNext(eng);
			eng->setPrev(tail);
			eng->setNext(nullptr);
			tail = eng;
		}
		length++;
	}
#pragma endregion

#pragma region Delete Last
	bool isEmpty() {
		return length == 0;
	}
	void DeleteLast() {
		if (isEmpty()) {
			cout << "The list is Already Empty\n";
		}
		else {
			Engineer* curr = head;
			Engineer* prev = nullptr;
			while (curr != tail) {
				prev = curr;
				curr = curr->getNext();
			}
			prev->setNext(nullptr);
			tail = prev;
			curr = nullptr;
			delete curr;
			length--;
		}
	}
#pragma endregion
#pragma region Display List
	void DisplayList() {
		if (length == 0) {
			cout << "The List is Empty\n";
		}
		else {
			Engineer* eng = tail;
			while (eng != nullptr) {
				cout << "id : " << eng->getId() << "\n";
				cout << "Name : " << eng->getName() << "\n";
				cout << "Salary : " << eng->getSalary() << "\n";
				cout << "Specifity : " << eng->getSpecifity() << "\n";
				cout << "------------------------------------------------\n";
				eng = eng->getPrev();
			}
		}

	}
#pragma endregion

	~LinkedList() {

	}
};