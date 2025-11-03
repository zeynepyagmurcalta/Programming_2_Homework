// task_2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

class Student {

private:
	string name;
	int id;
	string address;
	string favorite_color;

public:

	void get_info() {

		cout << "please enter the informations for students :" << endl;
		cout << "Student Name:";
		cin >> name;
		cout << "Student id :" << endl;
		cin >> id;
		cout << "Student address :" << endl;
		cin >> address;
		cout << "Student favourite color :"  << endl;
		cin >> favorite_color;
		
	}

	void saveToFile() {

		ofstream file("students.log" , ios::app);

		if (!file) {
			cout << "File couldn't open";
			return ;
		}

		file << "Name: " << name << endl;
		file << "id: " << id << endl;
		file << "Adress: " << address << endl;
		file << "Favotrite Color : " << favorite_color << endl;
		file << "------------------------------------" << endl;

		file.close();

	}


};


int main() {

	int student_number;

	cout << "How many student will you enter ?" << endl;
	cin >> student_number;



	for (int i = 0; i < student_number; i++) {

		Student s;

		s.get_info();
		s.saveToFile();
	}
	



}
