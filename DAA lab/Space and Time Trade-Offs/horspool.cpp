#include <iostream>
#include <string>
using namespace std;

int main()
{
    string text, pattern;

    cout << "Enter Text: "; cin >> text;
    cout << "Enter Pattern: "; cin >> pattern;

    int n = text.length();
    int m = pattern.length();

    int shift[256];
    for (int i = 0; i < 256; i++) shift[i] = m;
    for (int j = 0; j < m - 1; j++) shift[pattern[j]] = m - 1 - j;

    cout << "\n[ SHIFT TABLE ]" << endl;
    for (int i = 0; i < 256; i++) {
        if (shift[i] != m) cout << "  " << char(i) << " : " << shift[i] << endl;
    }

    cout << "\n=== START MATCHING ===" << endl;

    int i = m - 1;
    int comparisons = 0, alignments = 0;

    while (i <= n - 1) {
        alignments++;
        int start_pos = i - (m - 1);

        cout << "\nSTEP " << alignments << ":" << endl;
        cout << "  " << text << endl;
        for (int s = 0; s < start_pos + 2; s++) cout << " ";
        cout << pattern << endl;

        int k = 0;
        while (k < m && pattern[m - 1 - k] == text[i - k]) {
            comparisons++;
            k++;
        }

        if (k == m) {
            cout << "  >> Found at index: " << start_pos << endl;
            break;
        } else {
            comparisons++;
            cout << "  Mismatch: '" << text[i] << "' at index [" << i << "]" << endl;
            cout << "  Shift:    " << shift[text[i]] << endl;
            i += shift[text[i]];
        }
    }

    if (i > n - 1) cout << "\nPattern not found." << endl;

    cout << "\n--- FINAL SUMMARY ---" << endl;
    cout << "Total Comparisons: " << comparisons << endl;
    cout << "Total Alignments:  " << alignments << endl;

    return 0;
}
}