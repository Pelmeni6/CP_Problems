#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll r, g, b;
    cin >> r >> g >> b;
    cout << (r + 1) * (g + 1) * (b + 1);
    return 0;
}