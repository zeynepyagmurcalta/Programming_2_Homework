// task_4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

void printInfo(string name, int age) {

   

    cout << "Name: " << name << ", Age: " << age << endl;

}

void printInfo(string course, string code) {

  
    cout << "Course: " << course << ", Code: " << code << endl;

}

int main()
{

    string name,course,code;
    int age;

    cout << "Please enter your Name and age";
     cin >> name;
     cin >> age;

     cout << "Please enter your course and code:";
     cin >> course;
     cin >> code;

     printInfo(name, age);
     printInfo(course, code);

     return 0;

}

