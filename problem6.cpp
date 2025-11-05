#include <iostream>
using namespace std;

int main() {
    int rows, columns;
    cin>>rows;
    cin>>columns;
    double arr[rows][columns];
    for (int i=0; i<rows; i++) {
        for (int j=0; j<columns; j++) {
            cin>>arr[i][j];
        }
    }
    for (int i=0; i<rows; i++) {
        double avg =0;
        for (int j=0; j<columns; j++) {
            avg+=arr[i][j];

        }
        avg/=columns;
        cout<<avg<<endl;
    }
    return 0;
}