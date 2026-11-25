#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, m, k, aabb_cnt = 0, abab_cnt = 0, abba_cnt = 0;
    cin >> n >> m >> k;
    for (int i = 0; i < n / 4; ++i) {
        vector<string> S(4);
        for (int j = 0; j < 4; ++j) {
            string s;
            for (int w = 0; w < m; ++w) {
                cin >> s;
            }
            if (s.length() < k) {
                S[j] = "invalid_" + to_string(i * 4 + j);
            } else {
                S[j] = s.substr(s.length() - k);
            }
        }

        if (S[0] == S[1] && S[2] == S[3]) {
            aabb_cnt++;
        }
        if (S[0] == S[2] && S[1] == S[3]) {
            abab_cnt++;
        }
        if (S[0] == S[4 - 1] && S[1] == S[2]) {
            abba_cnt++;
        }
    }
    cout << aabb_cnt << " " << abab_cnt << " " << abba_cnt << "\n";

    return 0;
}