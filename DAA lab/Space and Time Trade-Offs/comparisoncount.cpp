#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int A[n], Count[n], S[n];

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> A[i];

    for (int i = 0; i < n; i++)
        Count[i] = 0;

    cout << "\nA: ";
    for (int i = 0; i < n; i++) cout << A[i] << " ";
    cout << "\nCount: ";
    for (int i = 0; i < n; i++) cout << Count[i] << " ";
    cout << endl;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (A[i] < A[j])
                Count[j]++;
            else
                Count[i]++;
        }

        cout << "\nPass " << i << ":" << endl;
        cout << "Count: ";
        for (int k = 0; k < n; k++)
            cout << Count[k] << " ";
        cout << endl;
    }

    for (int i = 0; i < n; i++)
        S[Count[i]] = A[i];

    // Final Summary Block
    cout << "\nInitial Array: ";
    for (int i = 0; i < n; i++) cout << A[i] << " ";

    cout << "\nFinal Count:   ";
    for (int i = 0; i < n; i++) cout << Count[i] << " ";

    cout << "\nSorted S:      ";
    for (int i = 0; i < n; i++) cout << S[i] << " ";
    cout << endl;

    return 0;
}