#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, t, a, b, ans = 0, tot_e = 0, tot_h = 0;
    cin >> n >> t >> a >> b;
    vector<pair<ll, ll>> A(n);
    vector<ll> B = {0, t};
    for (int i = 0; i < n; i++) {
        cin >> A[i].second;
        if (A[i].second) tot_h++;
        else tot_e++;
    }
    for (int i = 0; i < n; i++) {
        cin >> A[i].first;
        B.push_back(A[i].first); B.push_back(A[i].first - 1);
    }
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    B.erase(unique(B.begin(), B.end()), B.end());
    ll hard = 0, easy = 0, time = 0, j = 0;
    for (auto &&i : B)
    {
        ll curr = 0, rem;
        while (j < n && A[j].first <= i)
        {
            auto [x, type] = A[j];
            if (type) hard++, j++;
            else easy++, j++;
        }
        time = (easy * a) + (hard * b), curr = easy + hard, rem = i - time;
        if (time > i) continue;
        ll fut_easy = min(tot_e - easy, rem / a);
        rem -= fut_easy * a, curr += fut_easy;
        ll fut_hard = min(tot_h - hard, rem / b);
        curr += fut_hard;
        ans = max(ans, curr);
    }
    cout << ans;
    return 0;
}