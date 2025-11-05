#include <iostream>
#include <vector>
using namespace std;
int main () {
    vector<int> n;
    int m;
    cin>>m;
    float total = 0;
    int eachgrade;
    for (int i = 0; i < m; i++) {
        cin>>eachgrade;
        n.push_back(eachgrade);
    }
    int min = n[0], max = n[0];
    for (int i = 1; i < m; i++) {
        if (min > n[i]) {
            min = n[i];
        }
        if (max < n[i]) {
            max = n[i];
        }
        total += n[i];
    }
    cout<<total/m<<endl;
    cout<<min<<" "<<max<<endl;
    return 0;

}