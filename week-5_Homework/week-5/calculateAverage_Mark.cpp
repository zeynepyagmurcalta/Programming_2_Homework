// TASK-5


#include <iostream>
#include<fstream>

using namespace std;

class Student {

public:
    string name;
    double grades[3];
    double avarage=0;
    double sum=0;

    double calculateAvarage(double grades[3]) {

        for (int i = 0; i < 3; i++) {
            sum = sum + grades[i];
        }
        avarage = sum / 3;
        cout << avarage;

        return avarage;
    }

};

int main() {

    Student s1;

    double grades[3];

    cout << "Please enter 3 grades for calculate average:" << endl;

    for (int i = 0; i < 3; i++) {
        cin >> grades[i];
    }

    s1.calculateAvarage(grades);
}
