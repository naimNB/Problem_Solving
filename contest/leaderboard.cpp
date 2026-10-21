#include<bits/stdc++.h>
using namespace std;

int main(){
    int x, y; cin >> x >> y;
    if((x+y)>3){
        cout << (abs(x-y))-1 <<"\n";
    }
    else
        cout << 0 <<"\n";

    return 0;
}