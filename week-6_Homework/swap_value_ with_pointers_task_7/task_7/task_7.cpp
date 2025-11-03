// task_7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

void swap(int* ptrA, int* ptrB) {
	int temp = *ptrA;
	*ptrA = *ptrB;
	*ptrB = temp;

}

int main()
{

	int num1, num2;
	cout << "Please enter two integer to swap:" << endl;
	cin >> num1 >> num2;


	cout << "Before the swap operation:" << endl;
	cout << "num1=" << num1 << endl;
	cout <<"num2="<< num2 << endl;

	swap(&num1, &num2);

	cout << "AFter the swap:" << endl;
	cout << "num1=" << num1 << endl;
	cout << "num2=" << num2 << endl;
}

