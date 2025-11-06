#include <iostream>
using namespace std;

const int SIZE = 4;

double sumColumn(const double m[SIZE][SIZE], int rowSize, int columnIndex) {
    double sum = 0;
    for (int i = 0; i < rowSize; i++) {
        sum += m[i][columnIndex];
    }
    return sum;
}

int main() {
    double matrix[SIZE][SIZE];

    cout << "Enter a 4x4 matrix:\n";
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "Enter column index (0–3): ";
    int col;
    cin >> col;

    double result = sumColumn(matrix, SIZE, col);
    cout << "Sum of column " << col << " = " << result << endl;

    return 0;
}



