#include <iostream>
#include <string>

using namespace std;

int main() {
    string T, P;
    cout << "Enter the text: "; getline(cin >> ws, T);
    cout << "Enter the pattern: "; getline(cin >> ws, P);

    int n = T.length(), m = P.length(), comps = 0, aligns = 0, res = -1;

    for (int i = 0; i <= n - m && res == -1; i++) {
        aligns++;
        cout << "\nPass " << aligns << " (Index " << i << "):" << endl;

        bool matchFound = true;
        for (int j = 0; j < m; j++) {
            comps++;
            cout << "  " << P[j] << " == " << T[i + j];

            if (P[j] == T[i + j]) {
                cout << "  ✓" << endl;
            } else {
                cout << "  ✗" << endl;
                matchFound = false;
                break;
            }
        }
        if (matchFound) res = i;
    }

    cout << "\n--------------------------------" << endl;
    if (res != -1) cout << "Pattern found at index: " << res << endl;
    else cout << "Pattern not found!" << endl;

    cout << "Alignments: " << aligns << " | Comparisons: " << comps << endl;
    return 0;
}