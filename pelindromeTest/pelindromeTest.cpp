#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string sentence;

    cout << "input : ";
    getline(cin, sentence);
    string reversed = sentence;
    reverse(reversed.begin(), reversed.end());
    if (sentence == reversed)
        cout << "'" << sentence << "' is a palindrome" << endl;
    else
        cout << "'" << sentence << "' is not a palindrome" << endl;

    return 0;
}