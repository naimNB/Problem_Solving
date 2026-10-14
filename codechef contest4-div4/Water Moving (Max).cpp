#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, k; cin >>  n>> k;
        vector<int>a(n);
        for(int i=0; i<n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());
        int total = 0;

        for(int i=0; i<min(n, k + 1); i++){
            total = total + a[n - 1 - i]; 
        }
        cout << total <<"\n";
    }
    return 0;
}