

#include <iostream>
#include<fstream>

using namespace std;


//         TASK-1

/*class Rectangle {

public:
    int width;
    int height;

    int calcluateArea(int width,int height) {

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
    

}*/

//          TASK-2

/*class ArrayOperations {
public:
    int arr[5];
    int sum=0;


    int calculateSum(int arr[5]) {

       
        for (int i = 0; i < 5; i++) {
             sum = arr[i] + sum;

        }
        cout << sum;

        return 0;
        
    }
};

int main() {

    ArrayOperations arr1;
    int arr[5];


    cout << "please enter the aarray elements:";

    for (int i = 0; i < 5; i++) {
        cout << "Element :" << i+1 << endl;
        cin >> arr[i];
    }
    arr1.calculateSum(arr);

}*/

//                TASK-3

/*class Circle {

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
}*/


                       // TASK-4

/*class Temparature {
public:
    double celsius;

    double toFahrenheit(double C) {
        double F;
        F = C * (9 / 5) + 32;
        cout << F<<endl;

        return F;

    }

    double toKelvin(double C) {
        double K;
        K = C + 273.15;
        cout << K<<endl;

        return K;

    }
};

int main() {

    Temparature t1;
    double C;
    
    cout << "please enter the Celcious value(C):" << endl;
    cin >> C;

    t1.toFahrenheit(C);
    t1.toKelvin(C);



}*/

            // TASK-5

/*class Student {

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
}*/

