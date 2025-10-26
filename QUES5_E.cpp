#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of the matrix: ";
    cin >> n;
    int matrix[n][n];

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
			cin >> matrix[i][j];
        }
        cout << endl;
    }

    cout << "Symmetric matrix is:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

