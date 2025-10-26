#include <iostream>
using namespace std;

int main() {
    int r1, c1, n1;
    int r2, c2, n2;

    cout << "Enter rows, columns and number of non-zero elements for matrix 1: " << endl;
    cin >> r1 >> c1 >> n1;
    int mat1[n1+1][3];
    mat1[0][0] = r1; mat1[0][1] = c1; mat1[0][2] = n1;

    cout << "Enter row, column, value for matrix 1: " << endl;
    for(int i = 1; i <= n1; i++) {
        cin >> mat1[i][0] >> mat1[i][1] >> mat1[i][2];
    }

    cout << "Enter rows, columns and number of non-zero elements for matrix 2: " << endl;
    cin >> r2 >> c2 >> n2;
    int mat2[n2+1][3];
    mat2[0][0] = r2; mat2[0][1] = c2; mat2[0][2] = n2;

    cout << "Enter row, column, value for matrix 2: " << endl;
    for(int i = 1; i <= n2; i++) {
        cin >> mat2[i][0] >> mat2[i][1] >> mat2[i][2];
    }

    if (c1 != r2) {
        cout << "Matrix multiplication not possible due to dimension mismatch. " << endl;
        return 0;
    }

    int result[100][3]; 
    int k = 1;
    result[0][0] = r1;
    result[0][1] = c2;

    for (int i = 1; i <= n1; i++) {
        for (int j = 1; j <= n2; j++) {
            if (mat1[i][1] == mat2[j][0]) {
                int r = mat1[i][0];
                int c = mat2[j][1];
                int val = mat1[i][2] * mat2[j][2];

                bool found = false;
                for (int x = 1; x < k; x++) {
                    if (result[x][0] == r && result[x][1] == c) {
                        result[x][2] += val;
                        found = true;
                        break;
                    }
                }

                if (!found && val != 0) {
                    result[k][0] = r;
                    result[k][1] = c;
                    result[k][2] = val;
                    k++;
                }
            }
        }
    }

    result[0][2] = k - 1;

    cout << "\nResult matrix after multiplication (triplet form):\n";
    cout << "Row Col Value\n";
    for (int i = 0; i < k; i++) {
        cout << result[i][0] << " " << result[i][1] << " " << result[i][2] << endl;
    }

    return 0;
}

