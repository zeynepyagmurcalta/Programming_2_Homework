
#include <iostream>

using namespace std;

void findMinMax(int arr[], int size, int& min, int& max) {

	 min = arr[0];
	 max = arr[0];

	for (int i = 0; i < size; i++) {

		if (arr[i] < min) {
			min = arr[i];
		}
		if (arr[i] > max) {
			max = arr[i];
		}
	}
}

int main() {

	int arr[5];

	cout << "please enter the 5 number for array ";

	for (int i=0 ; i < 5; i++) {
		cin >> arr[i];
	}

	int min = 0;
	int max = 0;
	

	findMinMax(arr, 5, min, max);

	cout <<"Min number is: " << min << endl;
	cout<<"Max number is: "<< max << endl;



}