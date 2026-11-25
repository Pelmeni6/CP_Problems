#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, cnt = 0;
    string s, a;
    cin >> n >> s >> a;
    for (int i = 0; i < n; i++) {
        if (s[i] == '.' && a[i] == '.') {
            if (cnt > 0) {
                if (cnt == 4) cout << 'v';
                else if (cnt == 8) cout << 'w';
                cnt = 0;
            }
        } else cnt++;
    }
    if (cnt == 4) cout << 'v';
    else if (cnt == 8) cout << 'w';
    return 0;
}