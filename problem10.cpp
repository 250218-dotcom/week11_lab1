#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    int a;
    cin>>a;
    for (int i=0; i<a; i++) {
        int b;
        cin>>b;
        v.push_back(b);
    }
    for (int i=1; i<v.size(); i++) {
        if (v[i]<v[i+1]&&v[i]<v[i-1]) {
            cout<<v[i]<<" ";
        }
    }
}