#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    set<ll> st;
    while (n--)
    {
        ll x;
        cin >> x;
        st.insert(x);
    }
    cout << st.size();
    return 0;
}