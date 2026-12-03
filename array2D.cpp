#include <iostream>
using namespace std;

void inputArray(int A[3][3]) {
    cout << "Enter elements:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> A[i][j];
        }
    }
}

void displayArray(int A[3][3]) {
    cout << "2D Array:\n";

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int A[3][3];

    inputArray(A);
    displayArray(A);

    return 0;
}