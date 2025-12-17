#include <iostream>
#include <string>

using namespace std;

int main() {
    string firstInput;
    string secondInput;

    for (int i = 1; i <= 3; i++) {
        cout << "Iteration " << i << endl;

        cout << "Enter first string: ";
        getline(cin, firstInput);

        cout << "Enter second string: ";
        getline(cin, secondInput);

        cout << "Concatenated result: " << firstInput + secondInput << endl << endl;
    }

    return 0;
}