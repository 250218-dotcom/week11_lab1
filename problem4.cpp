#include <iostream>
using namespace std;

int findMax(const int arr[][4], int n, int m) {
    int max = 0;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }
    return max;
}

int main() {
    int arr[3][4];
    for (int i=0; i<3; i++) {
        for (int j=0; j<4; j++) {
            cin >> arr[i][j];
        }
    }
    cout << findMax(arr, 3, 4) << endl;
}