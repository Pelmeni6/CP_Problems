#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, l, r;
    cin >> n >> l >> r;
    if ((n * l) % 3 == 0) cout << 1;
    else cout << 0;
    return 0;
}