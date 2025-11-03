// task_10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

class Car {
public:
    string brand;
    int year;
};

int main()
{

    Car car[100];

    ifstream file("data.txt");

    if (!file) {
        cout << "File could not be opened!" << endl;
        return 1;
    }

    int count = 0;

    while (file >> car[count].brand >> car[count].year) {
        count++;
    }

    file.close();

    cout << "Cars read from file:\n";
    for (int i = 0; i < count; i++) {
        cout << "Brand: " << car[i].brand
            << ", Year: " << car[i].year << endl;
    }

    return 0;
}

