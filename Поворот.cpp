#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll t = 4, b;

pair<string, bool> calc(string s, ll l){
        
}

void solve(){
    string s;
    cin >> s;
    ll n = s.size();
    map<ll, char> dict;
    map<char, ll> rev;
    for (int i = 0; i < 10; i++) dict[i] = i + '0', rev[i + '0'] = i;
    for (int i = 0; i <= 6; i++) dict[i + 10] = i + 'A', rev[i + 'A'] = 10 + i;
    for (int i = 0; i < b; i++)
    {
        
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> b;
    while (t--)
    {
        solve();
    }
    return 0;
}