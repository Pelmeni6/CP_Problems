#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

struct DSU
{
    unordered_map<string, string> parent;
    unordered_map<string, ll> size;
    map<string, vector<string>> ans;
    ll cnt = 0;
    void make(string s){
        if (parent.count(s)) return;
        parent[s] = s, size[s] = 1, cnt++;
    }
    string find(string s){
        if (!parent.count(s)) make(s);
        if (s == parent[s]) return s;
        return parent[s] = find(parent[s]);
    }
    void add(string name, string email){
        string X = find(email);
        if (X == name) return;
        parent[email] = name, size[name]++;
        ans[name].push_back(email);
    }
};


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    DSU dsu;
    for (int i = 1; i <= n; i++)
    {
        string name, b, email = "";
        cin >> name;
        dsu.make(name);
        getline(cin, b);
        for (int i = 1; i < b.size(); i++)
        {
            char c = b[i];
            if (c == ' ')
            {
                if (email != "") dsu.add(name, email);
                email = "";
            }
            email.push_back(c);
        }
    }
    cout << dsu.cnt << '\n';
    for (auto &&[name, list] : dsu.ans)
    {
        cout << name << ' ' << list.size() << ' ';
        for (auto &&i : list) cout << i;
        cout << '\n';
    }
    return 0;
}