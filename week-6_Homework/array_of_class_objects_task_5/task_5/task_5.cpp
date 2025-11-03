// task_5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class Car {

public:
    string brand;
    int year;

};

int main()
{
    Car car[3];

    for (int i = 0; i < 3; i++) {
        cout << "please enter the Cars brand for car-"<<i+1<< endl;
        cin >> car[i].brand;

        cout << "please enter the Cars year for car-" << i + 1 << endl;
        cin >> car[i].year;
    }

    for (int i = 0; i < 3; i++) {
        cout << "Car " << i + 1 << "->" << "Brand :" << car[i].brand<<endl;
        cout << "Car" << i + 1 << "->" << "Year:" << car[i].year<<endl;

    }
}
