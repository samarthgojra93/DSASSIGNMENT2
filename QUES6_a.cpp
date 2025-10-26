#include <iostream>
using namespace std;

int main() {
    int row, col, num;
    cout << "Enter number of rows, columns and number of non-zero elements: " << endl;
    cin >> row >> col >> num;

    int triplet[num+1][3]; 

    cout << "Enter the row, column, and value of each non-zero element: " << endl;
    triplet[0][0] = row;
    triplet[0][1] = col;
    triplet[0][2] = num;

    for (int i = 1; i <= num; i++) {
        cin >> triplet[i][0] >> triplet[i][1] >> triplet[i][2];
    }

    cout << "\nOriginal Sparse Matrix (triplet form): " << endl;
    for (int i = 0; i <= num; i++) {
        cout << triplet[i][0] << " " << triplet[i][1] << " " << triplet[i][2] << endl;
    }

    int transpose[num+1][3];
    transpose[0][0] = col;         
    transpose[0][2] = num;

    int k = 1;
    for (int c = 0; c < col; c++) {
        for (int i = 1; i <= num; i++) {
            if (triplet[i][1] == c) {
                transpose[k][0] = triplet[i][1];
                transpose[k][1] = triplet[i][0];
                transpose[k][2] = triplet[i][2];
                k++;
            }
        }
    }

    cout << "\nTranspose Sparse Matrix (triplet form): " << endl;
    for (int i = 0; i <= num; i++) {
        cout << transpose[i][0] << " " << transpose[i][1] << " " << transpose[i][2] << endl;
    }

    return 0;
}

