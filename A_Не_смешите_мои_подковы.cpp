#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    set<ll> A;
    for (int i = 0; i < 4; i++)
    {
        ll x;
        cin >> x;
        A.insert(x);
    }
    cout << 4 - (A.size());
    return 0;
}