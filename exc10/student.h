#pragma once
#include <string>
using namespace std;
class student
{
private:
	string name;
	int age;
	double GPA;

public:
	

student(string n, int a, double g)
	{
		name = n;
		age = a;
		GPA = g;
	}
	

student();

void displayInfo();
};

