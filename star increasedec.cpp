#include<iostream>
using namespace std;

int main() {
    int n = 4;

    // Upper part of the diamond
    for (int i = 0; i < n; i++) {
        // Spaces: n - i - 1
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // First star
        cout << "*";

        // Inner spaces for rows greater than 0
        if (i != 0) {
            for (int j = 0; j < 2 * i - 1; j++) {
                cout << " ";
            }
            // Second star
            cout << "*";
        }

        cout << endl;
    }

    // Lower part of the diamond
    for (int i = n - 2; i >= 0; i--) {
        // Spaces: n - i - 1
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // First star
        cout << "*";

        // Inner spaces for rows greater than 0
        if (i != 0) {
            for (int j = 0; j < 2 * i - 1; j++) {
                cout << " ";
            }
            // Second star
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
