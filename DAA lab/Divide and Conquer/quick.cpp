#include <iostream>
#include <algorithm>

using namespace std;

// Function to print the entire array with the pivot highlighted in brackets
void printPivotStep(int A[], int n, int pivotIdx, int pivotVal) {
    cout << "Pivot " << pivotVal << " placed: ";
    for (int i = 0; i < n; i++) {
        if (i == pivotIdx) {
            cout << "[" << A[i] << "] ";
        } else {
            cout << A[i] << " ";
        }
    }
    cout << endl;
}

int HoarePartition(int A[], int l, int r, int n) {
    int p = A[l];
    int i = l;
    int j = r + 1;

    while (true) {
        do {
            i++;
        } while (i <= r && A[i] < p);

        do {
            j--;
        } while (A[j] > p);

        if (i >= j)
            break;

        swap(A[i], A[j]);
    }

    swap(A[l], A[j]); // Move pivot to its final sorted position

    // Print the state showing the pivot in brackets
    printPivotStep(A, n, j, p);

    return j;
}

void QuickSort(int A[], int l, int r, int n) {
    if (l < r) {
        int s = HoarePartition(A, l, r, n);
        QuickSort(A, l, s - 1, n);
        QuickSort(A, s + 1, r, n);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n)) return 0;

    int* A = new int[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "\n--- QUICK SORT PROCESS ---\n";
    QuickSort(A, 0, n - 1, n);

    cout << "\nFinal Sorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    delete[] A;
    return 0;
}