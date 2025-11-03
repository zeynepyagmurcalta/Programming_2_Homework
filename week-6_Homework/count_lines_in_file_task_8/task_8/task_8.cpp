// task_8.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<fstream>
#include<string>

using namespace std;

int main()
{
    ifstream file("students.log");
    string line;
    int lineCount=0;

    if (!file) {
        cout << "File coudnt open!" << endl;
        return 1;
    }

    while (getline(file, line)) {
        lineCount++;
    }
    cout << lineCount;

    file.close();

    return 0;
}

