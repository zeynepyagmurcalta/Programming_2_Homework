


//                TASK-3


#include <iostream>
#include<fstream>

using namespace std;

class Circle {

public:

    int radious;
    double area;
    double pi = 3.14;

    double calculateArea(int radious) {

        area = pi * radious * radious;
        cout << area;
        return area;


           }
};

int main() {

    Circle c1;

    int radious;

    cout << "please enter the radious of circle:" << endl;
    cin >> radious;

    c1.calculateArea(radious);
}