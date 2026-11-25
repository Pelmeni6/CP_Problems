#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    vector<ll>pref (s.size() + 1 , 0);
    for (int i = 2 ; i <= s.size() ; i++ ) {
        if (s[i - 2] == s[i - 1]){
            pref[i] = pref[i - 1] + 1;
        }
        else pref[i] = pref[i - 1] + 0;
    }
    int t;
    cin >> t;
    while (t--){
        ll l , r;
        cin >> l >> r;
        cout << pref[r] - pref[l] << '\n'; 
    }
    
    return 0 ;
}