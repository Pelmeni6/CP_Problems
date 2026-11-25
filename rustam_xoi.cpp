#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll x;
    set<ll> st;
    for (int i = 0; i < 3; i++)
    {
        cin >> x;
        st.insert(x);
    }
    if (st.size() == 3)
    {
        cout << "YES";
    }
    else cout << "NO";
    return 0;
}