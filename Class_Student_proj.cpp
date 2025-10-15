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
	}
};

/*int main()
{
	//V1
	Student student;

	cout << "Enter name: " << endl;
	cin >> student.name;

	cout << "Enter surname: " << endl;
	cin >> student.surname;

	cout << "Enter age: " << endl;
	cin >> student.age;

	student.print();

	//V2
	Student st;
	Student* ptr = &st;

	cout << "Enter name: " << endl;
	cin >> ptr->name;

	cout << "Enter surname: " << endl;
	cin >> ptr->surname;

	cout << "Enter age: " << endl;
	cin >> ptr->age;

	ptr->print();

	return 0;
}*/