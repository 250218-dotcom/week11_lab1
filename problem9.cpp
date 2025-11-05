#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    int n;
    cin>>n;
    int a;
    for (int i=0; i<n; i++) {
        cin>>a;
        if (a>0) {
            v.push_back(a);
        }
    }
    for (int i=0; i<v.size()-1; i++) {
        for (int j=0; j<v.size()-1; j++) {
            if (v[i]>v[i+1]) {
                int temp = v[i];
                v[i] = v[i+1];
                v[i+1] = temp;
            }
        }
    }
    for (int i=0; i<v.size(); i++) {
        cout<<v[i] << " ";
    }

}