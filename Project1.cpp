#include <iostream>
using namespace std;

int main() {

	int numbers[5];
	cout << "Enter 5 numbers: " << endl;

	for (int i = 0; i < 5; i++) {

		cin >> numbers[i];
	}

	for (int j = 0; j < 5; j++) {

		cout << numbers[j] << endl;

	}

	int sum = 0;
	int x = 0;

	for (int k = 0; k < 5; k++) {

		x = numbers[k];
		sum = sum + x;

	}

	cout << "sum of 5 numbers: " << sum << endl;

	return 0;
}