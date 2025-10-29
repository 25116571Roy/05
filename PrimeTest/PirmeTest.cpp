#include <iostream>

using namespace std;

int main() {
	int input;
	int tester = 2;
	double test;

	bool prime = true;
	cout << "input : ";		
	cin >> input;
	if (input < 2)
	{
		prime = false;
	}
	while (prime == true)
	{
		test = input % tester;
		if (test == 0)
			prime = false;

		++tester;
		if (tester == input)
			break;
	}

	if (input == 2 || prime == true)
		cout << input << " is prime";

	else
		cout << input << " is not prime";
	
	
}