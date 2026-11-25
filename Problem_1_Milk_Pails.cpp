#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll x, y, m;
set<ll> ans;

void recur(ll sum = 0){
    if (ans.count(sum)) return;
    if (sum > m) return;
    ans.insert(sum);
    recur(sum + x);
    recur(sum + y);
}

int main(){
    ios_base::sync_with_stdio(false);
    freopen("pails.in", "r", stdin); freopen("pails.out", "w", stdout);
    cin.tie(0);
    cin >> x >> y >> m;
    recur();
    cout << *prev(ans.end());
    return 0;
}