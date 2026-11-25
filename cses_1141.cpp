#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, l = 0, ans = 0;
    cin >> n;
    vector<ll> A(n);
    set<ll> st;
    for (auto &&i : A) cin >> i;
    for (int r = 0; r < n; r++)
    {
        while (st.count(A[r]))
        {
            st.erase(A[l]);
            l++;
        }
        st.insert(A[r]);
        ans = max(ans, r - l + 1);
    }
    cout << ans;
    return 0;
}