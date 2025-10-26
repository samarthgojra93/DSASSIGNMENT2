#include <iostream>
using namespace std;

int upper_matrix()
{
	int n;
    cout << "Enter size of the matrix: ";
    cin >> n;
    int matrix[n][n];

    cout << "Enter the elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
        cout << endl;
    }

    cout << "Upper triangular matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i)
                cout << matrix[i][j] << " ";
            else
                cout << 0 << " ";
        }
        cout << endl;
    }

    return 0;
}

int main() {
    upper_matrix();
}

