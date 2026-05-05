#include <iostream>
#include <iomanip>
using namespace std;

void printMatrix(int D[10][10], int n, int step) {
    if (step == 0) cout << "\nInitial Matrix D(0):\n";
    else cout << "\nPass " << step << " [k=" << step-1 << "]:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (D[i][j] == -1) cout << "INF\t";
            else cout << D[i][j] << "\t";
        }
        cout << endl;
    }
}

int main() {
    int n, edges;
    int D[10][10], Initial[10][10];

    cout << "Enter number of vertices: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) D[i][j] = 0;
            else D[i][j] = -1;
        }
    }

    cout << "Enter number of paths: ";
    cin >> edges;

    for (int i = 0; i < edges; i++) {
        int u, v, cost;
        cout << "Enter (start end cost): ";
        cin >> u >> v >> cost;

        if (u > 0 && u <= n && v > 0 && v <= n) {
            D[u-1][v-1] = cost;
        } else {
            cout << "Invalid vertex!" << endl;
            i--;
        }
    }

    // Store initial for final output
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            Initial[i][j] = D[i][j];

    printMatrix(D, n, 0);

    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (D[i][k] != -1 && D[k][j] != -1) {
                    int newDist = D[i][k] + D[k][j];
                    if (D[i][j] == -1 || newDist < D[i][j]) {
                        D[i][j] = newDist;
                    }
                }
            }
        }
        printMatrix(D, n, k + 1);
    }

    // Final Summary
    cout << "\n----------------------------";
    cout << "\nINITIAL DISTANCE MATRIX:";
    printMatrix(Initial, n, 0);

    cout << "\nFINAL SHORTEST PATHS MATRIX:";
    printMatrix(D, n, n);
    cout << "----------------------------\n";

    return 0;
}