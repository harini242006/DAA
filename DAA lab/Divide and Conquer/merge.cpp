#include <iostream>
#include <vector>

using namespace std;

int stepCount = 0;

// Function to print the array with specific brackets for merged vs pending elements
void printPattern(int A[], int n, int low, int high) {
    bool isFinal = (low == 0 && high == n - 1);

    cout << "STEP " << ++stepCount << "    : ";
    if (isFinal) cout << "{ ";

    for (int i = 0; i < n; i++) {
        // Handle bracket opening
        if (!isFinal) {
            if (i == low) cout << "[ ";
            else if (i < low || i > high) cout << "( ";
        }

        cout << A[i] << " ";

        // Handle bracket closing
        if (!isFinal) {
            if (i == high) cout << "] ";
            else if (i < low || i > high) cout << ") ";
        }
    }

    if (isFinal) cout << "}";
    cout << endl;
}

void merge(int A[], int low, int mid, int high, int n) {
    int n1 = mid - low + 1, n2 = high - mid;
    vector<int> L(n1), R(n2);
    for (int i = 0; i < n1; i++) L[i] = A[low + i];
    for (int i = 0; i < n2; i++) R[i] = A[mid + 1 + i];

    int i = 0, j = 0, k = low;
    while (i < n1 && j < n2) A[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) A[k++] = L[i++];
    while (j < n2) A[k++] = R[j++];

    printPattern(A, n, low, high);
}

void mergeSort(int A[], int low, int high, int n) {
    if (low < high) {
        int mid = low + (high - low) / 2;
        mergeSort(A, low, mid, n);
        mergeSort(A, mid + 1, high, n);
        merge(A, low, mid, high, n);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) return 0;

    int* A = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) cin >> A[i];

    cout << "\nINITIAL   : ";
    for (int i = 0; i < n; i++) cout << "( " << A[i] << " ) ";
    cout << endl;

    mergeSort(A, 0, n - 1, n);

    cout << "\nSORTED    : ";
    for (int i = 0; i < n; i++) cout << A[i] << " ";
    cout << endl;

    delete[] A; // Clean up memory
    return 0;
}
