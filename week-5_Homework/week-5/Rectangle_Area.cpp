
#include <iostream>
#include<fstream>

using namespace std;


//         TASK-1

class Rectangle {

public:
    int width;
    int height;

    int calcluateArea(int width, int height) {

        int area;

        area = width * height;
        cout << area;

        return area;
    }
};

int main()
{
    Rectangle r1;

    cout << "please enter the width and height " << endl;
    cin >> r1.height;
    cin >> r1.width;

    r1.calcluateArea(r1.width, r1.height);


}