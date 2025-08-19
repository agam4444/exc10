#include "student.h"
#include <iostream>
using namespace std;



student::student() {
	name = "Unknown";
	age = 18;
	GPA = 0.0;
}




student::student(string n, int a, double g)
{
	name = n;
	age = a;
	GPA = g;
}

void student::displayInfo()
{
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "GPA: " << GPA << endl;

}








