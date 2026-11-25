#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, distinc = 0, curr = 0, l = 0;
    cin >> n;
    ll ans = n;
    string s;
    set<char> st;
    map<char, ll> freq;
    cin >> s;
    for (auto &&c : s) st.insert(c);
    distinc = st.size();
    for (int r = 0; r < n; r++)
    {
        if (freq[s[r]] == 0)
        {
            curr++;
        }
        freq[s[r]]++;
        while (curr == distinc)
        {
            ans = min(ans, r - l + 1);
            if (freq[s[l]] == 1)
            {
                curr--;
            }
            freq[s[l]]--;
            l++;
        }
    }
    cout << ans;
    return 0;
}