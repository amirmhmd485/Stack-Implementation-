#include <iostream>
using namespace std;
#include "Stack.h"
int main()
{
	Engineer eng1(1, "amir", 10000, "it"),
		eng2(2, "saykos", 20000, "cs"),
		eng3(3, "bolbol", 30000, "cyber"),
		eng4(4, "khaled", 40000, "donnet"),
		eng5(5, "hasneen", 50000, "laravel"),
		eng6(6, "mahmoud", 60000, "Django");
	Stack s1;
	s1.Push(&eng1);
	s1.Push(&eng2);
	s1.Push(&eng3);
	s1.Push(&eng4);
	s1.Push(&eng5);
	s1.Push(&eng6);
	s1.Pop();
	s1.PrintStack();
}
