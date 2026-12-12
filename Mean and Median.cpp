#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll a, b;
    cin >> a >> b;
    if (a > b) swap(a, b);
    a *= 2;
    cout << a - b;
    return 0;
}