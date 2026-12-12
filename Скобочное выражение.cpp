#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

char op(char c){
    if (c == '(') return ')';
    if (c == '{') return '}';
    if (c == '[') return ']';
    return '-';
}

void solve(){
    string s;
    getline(cin, s);
    deque<char> q;
    ll n = s.size();
    for (ll i = 0; i < n; i++) {
        char tar = op(s[i]);
        if (tar != '-') q.push_back(tar);
        else if (s[i] == ')' || s[i] == '}' || s[i] == ']') {
            if (q.empty() || q.back() != s[i]) {cout << "EI\n";return;}
            q.pop_back();
        }
    }
    if (q.empty()) cout << "JAH\n";
    else cout << "EI\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    string g;
    getline(cin, g);
    while (t--)
    {
        solve();
    }
    return 0;
}