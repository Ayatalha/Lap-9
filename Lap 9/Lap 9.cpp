

#include <iostream>
using namespace std;

int main()
{
	int num1, num2;
	cout << "Enter numbers,please: ";
	cin >> num1 >> num2;
	if (num1 > num2 | num2 > num1) {
		cout << "numbers are not equal";
	}
	else {
		cout << "numbers are equal";
	} 
	return 0;
}

