#include <iostream>

using namespace std;
int main() {
	int height = 0;
	cout << "height";
	cin >> height;
	for (int row = 1; row <= height; ++row) {
		// Print leading spaces
		for (int col = 0; col < height - row; ++col) {
			cout << " ";
		}
		// Print stars
		for (int col = 0; col < (2 * row - 1); ++col) {
			cout << char (219);
		}
		cout << endl;
	}

}