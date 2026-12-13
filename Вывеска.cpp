#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
vector<ll> l, r;
vector<bool> used;

bool dfs(ll idx, string& s, vector<ll>& pos, vector<pair<char, char>>& A){
    char tar = s[pos[idx]];
    for (int i = 0; i < A.size(); i++)
    {
        if (used[i]) continue;
        auto[a, b] = A[i];
        if (a == tar || b == tar)
        {
            used[i] = true;
            if (l[i] == -1 || dfs(l[i], s, pos, A))
            {
                l[i] = idx;
                r[idx] = i + 1;
                return true;
            }
        }
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<pair<char, char>> A(n);
    vector<ll> pos;
    for (auto &&[a, b] : A) cin >> a >> b;
    string s;
    getline(cin, s);
    getline(cin, s);
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != ' ') pos.push_back(i);
    }
    ll m = pos.size();
    l.assign(n, -1); r.assign(m, -1);
    for (int i = 0; i < m; i++)
    {
        used.assign(n, false);
        if (!dfs(i, s, pos, A)){cout << "no hay solución\n"; return 0;}
    }
    ll temp = 0;
    for (auto &&c : s)
    {
        if (c == ' ') cout << "0\n";
        else{
            cout << r[temp] << '\n';
            temp++;
        }
    }
    return 0;
}