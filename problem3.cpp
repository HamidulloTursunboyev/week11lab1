#include <iostream>
using namespace std;

const int N = 4;

void multipylMatrex(const double a[N][N], const double b[N][N], double c[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            c[i][j] = 0;
            for (int k = 0; k < N; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

int main() {
    double a[N][N], b[N][N], c[N][N];

    cout << "Entr matrix A (4x4):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> a[i][j];

    cout << "Entere matrix B (4x4):\n";
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            cin >> b[i][j];

    multipylMatrex(a, b, c);

    cout << "Result matrix C = A * B:\n";
    for (int i = 0; i < N; i++) {


