#pragma once
#include <iostream>
#include "Linkedlist.h"
using namespace std;
class Stack :private LinkedList
{
public:
	Stack() {
	}
	void Push(Engineer * eng) {
		Add(eng);
	}
	void Pop() {
		DeleteLast();
	}
	void PrintStack() {
		DisplayList();
	}
	~Stack() {

	}
};

