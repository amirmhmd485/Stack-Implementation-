#pragma once
#include <iostream>
using namespace std;
class Engineer
{
	int id;
	string Name;
	double Salary;
	string specifity;
	Engineer* next;
	Engineer* prev;
public:
	int getId() {
		return id;
	}
	string getName() {
		return Name;
	}
	double getSalary() {
		return Salary;
	}
	string getSpecifity() {
		return specifity;
	}
	Engineer* getNext() {
		return next;
	}
	Engineer* getPrev() {
		return prev;
	}
	void setNext(Engineer* _next) {
		next = _next;
	}
	void setPrev(Engineer* _prev) {
		prev = _prev;
	}
	Engineer() :id(-1), Name("new Enginner"), Salary(10000), specifity("un known"), next(nullptr), prev(nullptr) {

	}
	Engineer(int _id, string _name, double _salary, string _specifity) :id(_id), Name(_name), Salary(_salary), specifity(_specifity) {
		next = prev = nullptr;
	}
	~Engineer() {
	}
};

