#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements in set: ";
    cin >> n;

    int R[20][20];
    cout << "Enter relation matrix (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> R[i][j];

    bool reflexive = true, symmetric = true, transitive = true;

    // Check reflexive
    for (int i = 0; i < n; i++)
        if (R[i][i] != 1) reflexive = false;

    // Check symmetric
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (R[i][j] != R[j][i]) symmetric = false;

    // Check transitive
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (R[i][j] == 1)
                for (int k = 0; k < n; k++)
                    if (R[j][k] == 1 && R[i][k] != 1)
                        transitive = false;

    cout << "\nReflexive: " << (reflexive ? "Yes" : "No");
    cout << "\nSymmetric: " << (symmetric ? "Yes" : "No");
    cout << "\nTransitive: " << (transitive ? "Yes" : "No") << endl;

    return 0;
}

