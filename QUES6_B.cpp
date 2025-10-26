#include <iostream>
using namespace std;

int main() {
    int row, col, num1, num2;
    cout << "Enter rows and columns of matrices:\n";
    cin >> row >> col;
    cout << "Enter number of non-zero elements in first matrix:\n";
    cin >> num1;
    cout << "Enter number of non-zero elements in second matrix:\n";
    cin >> num2;

    int mat1[num1+1][3];
    int mat2[num2+1][3];
    int result[num1+num2+1][3];

    mat1[0][0] = row; mat1[0][1] = col; mat1[0][2] = num1;
    cout << "Enter row, column, value for first matrix:\n";
    for(int i = 1; i <= num1; i++) {
        cin >> mat1[i][0] >> mat1[i][1] >> mat1[i][2];
    }

    mat2[0][0] = row; mat2[0][1] = col; mat2[0][2] = num2;
    cout << "Enter row, column, value for second matrix:\n";
    for(int i = 1; i <= num2; i++) {
        cin >> mat2[i][0] >> mat2[i][1] >> mat2[i][2];
    }

    int i = 1, j = 1, k = 1;
    result[0][0] = row; result[0][1] = col;

    while(i <= num1 && j <= num2) {
        if(mat1[i][0] < mat2[j][0] || (mat1[i][0] == mat2[j][0] && mat1[i][1] < mat2[j][1])) {
            result[k][0] = mat1[i][0];
            result[k][1] = mat1[i][1];
            result[k][2] = mat1[i][2];
            i++; k++;
        }
        else if(mat1[i][0] > mat2[j][0] || (mat1[i][0] == mat2[j][0] && mat1[i][1] > mat2[j][1])) {
            result[k][0] = mat2[j][0];
            result[k][1] = mat2[j][1];
            result[k][2] = mat2[j][2];
            j++; k++;
        }
        else {
            int summed = mat1[i][2] + mat2[j][2];
            if(summed != 0) {
                result[k][0] = mat1[i][0];
                result[k][1] = mat1[i][1];
                result[k][2] = summed;
                k++;
            }
            i++; j++;
        }
    }

    while(i <= num1) {
        result[k][0] = mat1[i][0];
        result[k][1] = mat1[i][1];
        result[k][2] = mat1[i][2];
        i++; k++;
    }
    while(j <= num2) {
        result[k][0] = mat2[j][0];
        result[k][1] = mat2[j][1];
        result[k][2] = mat2[j][2];
        j++; k++;
    }

    result[0][2] = k - 1; 

    cout << "\nResultant matrix after addition:\n";
    cout << "Row Col Value\n";
    for(int x = 0; x < k; x++) {
        cout << result[x][0] << " " << result[x][1] << " " << result[x][2] << endl;
    }

    return 0;
}

