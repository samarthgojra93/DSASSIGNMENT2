#include <iostream>
using namespace std;

int lower_matrix()
{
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

    cout << "Lower triangular matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i >= j)
                cout << matrix[i][j] << " ";
            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}

int main() {
    lower_matrix();
}

