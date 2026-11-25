#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll binpow(ll base, ll exp) {
    ll res = 1;
    while (exp) {
        if (exp & 1) res *= base;
        base *= base;
        exp /= 2;
    }
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    ll m, ans = 0;
    vector<ll> A;
    set<ll> check;
    cin >> s >> m;
    while (m--) {
        ll x;
        cin >> x;
        check.insert(x);
    }
    for (int i = 0; i <= 9; i++) {
        if (!check.count(i)) A.push_back(i);
    }
    for (int i = 1; i < s.size(); i++) {
        ll vals = A.size();
        if (!check.count(0)) vals--;
        ans += vals * binpow(A.size(), i - 1);
    }
    for (int i = 0; i < s.size(); i++) {
        ll tar = s[i] - '0', curr = 0;
        for (auto x : A) {
            if (i == 0 && x == 0) continue;
            if (x < tar) curr++;
        }
        ans += curr * binpow(A.size(), s.size() - i - 1);
        if (check.count(tar)) {cout << ans << '\n';return 0;}
    }
    cout << ans + 1 << '\n';
    return 0;
}