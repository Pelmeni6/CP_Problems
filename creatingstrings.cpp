#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll ans = 0;
    string s;
    set<string> st;
    cin >> s;
    sort(s.begin(), s.end());
    do
    {
        ans++;
        st.insert(s);
    } while (next_permutation(s.begin(), s.end()));
    cout << ans;
    for (auto &&i : st) cout << '\n' << i;
    return 0;
}