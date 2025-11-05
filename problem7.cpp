#include <iostream>
using namespace std;



int main () {
    int a;
    cin>>a;
    int arr[a][a], arr2[a][a];
    for (int i=0; i<a; i++) {
        for (int j=0; j<a; j++) {
            cin>>arr[i][j];
        }
    }
    for (int i=0; i<a; i++) {
        for (int j=0; j<a; j++) {
            arr2[i][j] = arr[j][i];
        }
    }
    bool sym =true;
    for (int i=0; i<a; i++) {
        for (int j=0; j<a; j++) {
            if (arr[i][j] != arr2[i][j]) {
                sym = false;
            }
        }
    }
    if (sym) {
        cout<<"true"<<endl;
    }
    else {
        cout<<"false"<<endl;
    }

}