// task_3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<fstream>

using namespace std;

double getAvarage(string fileName) {

    int arr[100];
    int count=0;
    int sum = 0;
    double avarage;

    ifstream file(fileName);

    while (file >> arr[count]) {
        count++;
    }
    

    for (int i = 0; i < count; i++) {
        cout << arr[i]<<" ";
        sum = sum + arr[i];
    }

    avarage = sum / count;

    return avarage;
}

int main()
{
    string fileName;

    cout << "please enter the file name : " << endl;
    cin >> fileName;

    double avg = getAvarage(fileName);
    cout << "The average is: " << avg << endl;
    return 0;
    

    
}


