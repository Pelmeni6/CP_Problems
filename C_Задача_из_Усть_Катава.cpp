#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

void solve(){
    ll n, ans = 0;
    cin >> n;
    vector<ll> A(n), prev(n, -1), fut(n, n), st;
    for (auto &&i : A) cin >> i;
    for (int i = 0; i < n; i++) {
        while (!st.empty() && A[st.back()] > A[i]) st.pop_back();
        if (!st.empty()) prev[i] = st.back();
        st.push_back(i);
    }
    st.clear();
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && A[st.back()] > A[i]) st.pop_back();
        if (!st.empty()) fut[i] = st.back();
        st.push_back(i);
    }
    for (int i = 0; i < n; i++)
    {
        ll l = i - prev[i], r = fut[i] - i;
        ans++;
        if (l > r) swap(l, r);        
        if (l == 1) ans += r - 1;
        else ans++;
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}