#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 210;
vector<ll> pref(MAX + 1);

bool check(ll x){
    return x % 2 && x % 3 && x % 5 && x % 7;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll l, r;
    cin >> l >> r;
    for (int i = 1; i <= MAX; i++) pref[i] = pref[i - 1] + check(i);
    cout << ((r / MAX) * pref[MAX] + pref[r % MAX]) - (((l - 1) / MAX) * pref[MAX] + pref[(l - 1) % MAX]);
    return 0;
}