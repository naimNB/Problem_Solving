#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;

    while(t--){
        int n; cin>> n;
        vector<int>a(n);

        for(int i=0; i<n; i++){
            cin >>a[i];
        }
        sort(a.begin(), a.end());
        
        if(n == 2){
            a[0] = a[n-1];
            cout << (a[n-1]-a[0]) <<"\n"; 
        }
        else{
            cout << min( (a[n-1] - a[1]), (a[n-2] - a[0]) ) <<"\n";
        }
    
    }

    return 0;
}