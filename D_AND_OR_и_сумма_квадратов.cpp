#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    cin >> n;
    vector<int> cnt(20, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        for (int j = 0; j < 20; j++) {
            if ((x >> j) & 1) {
                cnt[j]++;
            }
        }
    }
    ll ans = 0;
    for (int i = 0; i < n; i++)
    {
        ll x = 0;
        for (int j = 0; j < 20; j++)
        {
            if (cnt[j] > 0)
            {
                x |= (1LL << j);
                cnt[j]--;
            }
        }
        ans += x * x;
    }
    cout << ans;
    return 0;
}