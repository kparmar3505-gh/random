//arrangement of array in ascending order using insertion and selection sort
#include <iostream>
using namespace std;

void insertionSort(int A[], int n) {
    for (int i = 1; i < n; i++) {
        int key = A[i];
        int j = i - 1;

        while (j >= 0 && A[j] > key) {
            A[j + 1] = A[j];
            j--;
        }

        A[j + 1] = key;
    }
}

void selectionSort(int A[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;

        for (int j = i + 1; j < n; j++) {
            if (A[j] < A[min]) {
                min = j;
            }
        }

        if (min != i) {
            swap(A[i], A[min]);
        }
    }
}

void display(int A[], int n) {
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    int A[] = {40, 20, 50, 10, 30};
    int n = 5;

    insertionSort(A, n);
    cout << "Insertion Sort: ";
    display(A, n);

    int B[] = {40, 20, 50, 10, 30};

    selectionSort(B, n);
    cout << "Selection Sort: ";
    display(B, n);

    return 0;
}