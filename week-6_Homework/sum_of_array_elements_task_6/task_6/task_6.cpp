// task_6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

int sumArray(int arr[],int size) {

    int sum=0;
    

    for (int i = 0; i < size; i++) {
        sum = sum + arr[i];
    }

    return sum;
}


int main()
{

    int size=0;
    int arr[100];

    cout << "How many elements do you want to enter? ";
    cin >> size;

    cout << "Please enter array elements to calculate sum:" << endl;
   
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        
    }

    

    int result = sumArray(arr, size);

    cout << "Sum of array elements: " << result << endl;

    return 0;
}


