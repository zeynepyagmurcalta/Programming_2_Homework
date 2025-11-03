


//          TASK-2

#include <iostream>
#include<fstream>

using namespace std;

class ArrayOperations {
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

}