#include <iostream>
#include <string>

using namespace std;

class Student
{
public:
	string name;
	string surname;
	int age;

	void print()
	{
		cout << "Name: " << name << endl;
		cout << "Surname: " << surname << endl;
		cout << "Age: " << age << endl;
		cout << endl;
	}

	Student(string n, string s, int a)
	{
		name = n;
		surname = s;
		age = a; 
		cout << "Object has been created ";
		cout << endl;
	}

	Student()
	{
		name = "None";
		surname = "None";
		age = 0;
	}
};

/*int main()
{
	Student student1("Ivan", "Ivanov", 15);
	Student student2("Ivan", "Ivanov", 15);
	Student student3("Ivan", "Ivanov", 15);
	Student student4("Ivan", "Ivanov", 15);
	Student student5("Ivan", "Ivanov", 15);
	Student student6("Ivan", "Ivanov", 15);
	Student students7;

	student1.print();
	student2.print();
	student3.print();
	student4.print();
	student5.print();
	student6.print();
	students7.print();
}*/