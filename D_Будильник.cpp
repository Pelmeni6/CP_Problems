#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m, k, ans = 0;
    cin >> n >> m >> k;
    vector<ll> A(n);
    for (auto &&i : A) cin >> i;
    if (k == 0)
    {
        cout << n;
        return 0;
    }
    sort(A.begin(), A.end());
    deque<int> list;
    for (int i = 0; i < n; i++) {
        while (!list.empty() && A[i] - list.front() >= m) list.pop_front();
        if (list.size() == k - 1) {
            ans++;
        } else list.push_back(A[i]);
    }
    cout << ans;
    return 0;
}