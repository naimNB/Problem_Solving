#include<bits/stdc++.h>
using namespace std;

int main(){

    int t; cin >> t;
    vector<int>a(t);

    for(int i=0; i<t; i++){
        cin>>a[i];
    }
    sort(a.begin(), a.end());

    int k = 1;
    int cnt = 0;
    for(int i=0; i<a.size(); i++){
        if(a[i] >= k){
            cnt ++;
            k++;
        }
    }
    cout <<cnt << "\n";
    return 0;
}