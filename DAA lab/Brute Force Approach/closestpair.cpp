#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

struct Point { double x, y; };

double bruteforceclosestpair(Point P[], int n) {
    double minDist = INFINITY;
    cout << fixed << setprecision(4);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            double d = sqrt(pow(P[i].x - P[j].x, 2) + pow(P[i].y - P[j].y, 2));

            cout << " P" << i+1 << " to P" << j+1 << " | Dist: " << d;

            if (d < minDist) {
                minDist = d;
                cout << " <--- [NEW MINIMUM FOUND]";
            }
            cout << endl;
        }
    }
    return minDist;
}

int main() {
    int n;
    cout << "Enter number of points: "; cin >> n;
    Point P[n];
    for (int i = 0; i < n; i++) {
        cout << "P" << i+1 << " (x y): ";
        cin >> P[i].x >> P[i].y;
    }

    cout << "\n--- Calculating Distances ---\n";
    double result = bruteforceclosestpair(P, n);
    cout << "\nRESULT: The closest pair distance is " << result << endl;

    return 0;
}