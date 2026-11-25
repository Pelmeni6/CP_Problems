#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, p, q;
    cin >> n >> p;
    set<ll> st;
    for (int i = 0; i < p; i++)
    {
        ll x;
        cin >> x;
        st.insert(x);
    }
    cin >> q;
    for (int i = 0; i < q; i++)
    {
        ll y;
        cin >> y;
        st.insert(y);
    }
    if (st.size() == n)
    {
        cout << "I become the guy.\n";
    } else cout << "Oh, my keyboard!\n";
    
    return 0;
}