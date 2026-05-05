#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

int x[20];
int solutionCount = 0;

void printSolution(int n) {
    solutionCount++;
    cout << "SOLUTION #" << solutionCount << ":" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (x[i] == j)
                cout << "[Q]";
            else
                cout << "[ ]";
        }
        cout << endl;
    }
    cout << "Position Vector: (";
    for (int j = 1; j <= n; j++) cout << x[j] << (j == n ? "" : ", ");
    cout << ")\n" << string(n * 3, '-') << endl;
}

bool Place(int k, int i) {
    for (int j = 1; j <= k - 1; j++) {
        if ((x[j] == i) || (abs(x[j] - i) == abs(j - k))) {
            return false;
        }
    }
    return true;
}

void NQueens(int k, int n) {
    for (int i = 1; i <= n; i++) {
        if (Place(k, i)) {
            x[k] = i;
            if (k == n) {
                printSolution(n);
            } else {
                NQueens(k + 1, n);
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter no of queens: ";
    cin >> n;

    if (n > 0 && n < 20) {
        NQueens(1, n);
        if (solutionCount == 0) cout << "No solutions exist for n=" << n << endl;
        else cout << "Total solutions found: " << solutionCount << endl;
    } else {
        cout << "Please enter a number between 1 and 19." << endl;
    }

    return 0;
}
