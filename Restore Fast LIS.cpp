#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, len = 0;
    cin >> n;
    vector<ll> A(n + 1), parent(n + 1), tail(n + 1), pos(n + 1), ans;
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        auto it = lower_bound(tail.begin() + 1, tail.begin() + len + 1, A[i]);
        ll idx = it - tail.begin();
        parent[i] = pos[idx - 1], pos[idx] = i, tail[idx] = A[i], len = max(len, idx);
    }
    ll curr = pos[len];
    while (curr)
    {
        ans.push_back(curr);
        curr = parent[curr];
    }
    reverse(ans.begin(), ans.end());
    cout << len << '\n';
    for (auto &&i : ans) cout << i << ' ';
    return 0;
}