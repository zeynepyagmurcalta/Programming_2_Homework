// task_9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

const double pi = 3.14;

class Circle {
private:
    double radious;

public:
    Circle(double r) {
        if (r < 0) {
            cout << "Error:radious cant be mines value!" << endl;
            exit(1);
        }

        else {
            radious = r;
        }
    }

    double getRadious() const {
        return radious;
    }
};

void printCircleInfo(Circle c) {

    double radious = c.getRadious();
    double area = pi * radious * radious;

    cout << "Radius: " << radious << endl;
    cout << "Area: " << area << endl;

}

int main()
{
    double r;
    cout << "Enter radius of the circle: ";
    cin >> r;

    Circle myCircle(r);
    printCircleInfo(myCircle);

    return 0;
}


