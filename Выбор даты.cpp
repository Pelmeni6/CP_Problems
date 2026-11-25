#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll d, h, t_ans = 0;
    vector<string> A;
    vector<vector<ll>> pref(7, vector<ll> (25));
    vector<ll> val;
    for (int i = 0; i < 7; i++) cin >> A[i];
    cin >> d >> h;
    for (int i = 0; i < 7; i++)
    {
        for (int j = 1; j <= 24; j++)
        {
            pref[i][j] = pref[i][j - 1];
            if (A[i][j - 1] == '.') pref[i][j]++;
        }
    }
    for (int i = 1; i <= 24 - h; i++)
    {
        ll cnt = 0, ans = 0;
        vector<bool> used(7);
        while (cnt <= d)
        {
            ll mx = -1e18, idx;
            for (int j = 0; j < 7; j++)
            {
                if (used[j]) continue;
                ll tar = pref[j][h + i] - pref[j][i - 1];
                if (tar > mx) mx = tar, idx = j;
            }
            used[idx] = true;
            cnt++, ans += mx;
        }
        val.push_back(ans);
        ans = 0;
    }
    for (auto &&i : val) t_ans = max(i, t_ans);
    cout << fixed << setprecision(7) << (long double)t_ans / (d * h);
    return 0;
}