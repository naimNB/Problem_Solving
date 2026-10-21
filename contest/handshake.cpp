#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int n, m; cin >> n >> m;
        vector<int>a(n);
        for(int i=0; i<n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());
        int p=0;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            int val = p + a[i];
            if (val * (val - 1) / 2 <= m) {
                p = val;
                cnt++;
            } else {
                break;
            }
        }
        cout << cnt << "\n";
    }
    return 0;
}