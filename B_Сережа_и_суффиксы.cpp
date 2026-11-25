#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, m;
    cin >> n >> m;
    vector<ll> A(n), ans(n, 1);
    set<ll> st;
    for (auto &&i : A) cin >> i;
    for (int i = n - 1; i >= 0; i--)
    {
        st.insert(A[i]);
        ans[i] = st.size();
    }
    while (m--)
    {
        ll l;
        cin >> l;
        cout << ans[l - 1] << '\n';
    }
    return 0;
}