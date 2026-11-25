#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    set<ll> st;
    for (int i = 1; i <= n; i++)
    {
        st.insert(i);
    }
    for (int i = 1; i < n; i++)
    {
        ll u, v;
        cin >> u >> v;
        st.erase(u);
    }
    if (st.size() > 1)
    {
        cout << -1;
    }else cout << *st.begin();
    return 0;
}