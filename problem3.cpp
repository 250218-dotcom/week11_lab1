#include <iostream>

using namespace std;

const int SIZE = 4;
void multiplyMatrix(const double a[][SIZE], double b[][SIZE], double c[][SIZE]) {
    for (int i=0; i<SIZE; i++) {
        for (int j=0; j<SIZE; j++) {
            c[i][j] = 0;
            for (int k=0; k<SIZE; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for (int i=0; i<SIZE; i++) {
        for (int j=0; j<SIZE; j++) {
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
}

int main () {
    double a[SIZE][SIZE], b[SIZE][SIZE], c[SIZE][SIZE];
    cout << "m1" <<endl;

    for (int i=0; i<SIZE; i++) {
        for (int j=0; j<SIZE; j++) {
            cin >> a[i][j];
        }
    }
    cout << "m2"<< endl;
    for (int i=0; i<SIZE; i++) {
        for (int j=0; j<SIZE; j++) {
            cin >> b[i][j];
        }
    }
    multiplyMatrix(a, b, c);
    return 0;

}