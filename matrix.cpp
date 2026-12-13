
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int r1, c1, r2, c2;

    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    // Check multiplication condition
    if (c1 != r2) {
        cout << "Matrix multiplication not possible";
        return 0;
    }

    vector<vector<int>> A(r1, vector<int>(c1));
    vector<vector<int>> B(r2, vector<int>(c2));
    vector<vector<int>> C(r1, vector<int>(c2, 0));

    cout << "Enter first matrix:\n";

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter second matrix:\n";

    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> B[i][j];
        }
    }

    // Matrix multiplication
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {

                C[i][j] += A[i][k] * B[k][j];

            }
        }
    }

    cout << "Resultant Matrix:\n";

    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}


// Enter rows and columns of first matrix: 2 2
// Enter rows and columns of second matrix: 2 2

// Enter first matrix:
// 1 2
// 3 4

// Enter second matrix:
// 5 6
// 7 8

// Resultant Matrix:
// 19 22
// 43 50