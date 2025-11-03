
#include <iostream>
#include<fstream>

using namespace std;


class Temparature {
public:
    double celsius;

    double toFahrenheit(double C) {
        double F;
        F = C * (9 / 5) + 32;
        cout << F << endl;

        return F;

    }

    double toKelvin(double C) {
        double K;
        K = C + 273.15;
        cout << K << endl;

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



}