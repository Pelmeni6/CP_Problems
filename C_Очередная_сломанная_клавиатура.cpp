#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, k, curr = 0, ans = 0;
    string s;
    vector<bool> used(26, false);
    cin >> n >> k >> s;
    for (int i = 0; i < k; ++i) {
        char c;
        cin >> c;
        used[c - 'a'] = true;
    }
    for (int i = 0; i < n; ++i) {
        if (used[s[i] - 'a']) curr++;
        else ans += (curr * (curr + 1)) / 2, curr = 0;
    }
    ans += (curr * (curr + 1)) / 2;

    cout << ans << "\n";
    return 0;
}