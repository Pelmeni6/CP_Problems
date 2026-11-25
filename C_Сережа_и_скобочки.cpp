#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
string s;
vector<ll> a(4004000), b(4004000), c(4004000);

struct node{ll a, b, c;};

void build(ll x, ll l, ll r){
    if (l == r){
        if (s[l] == '(') b[x]++;
        else c[x]++;
        return;
    }
    ll m = l + (r - l) / 2;
    build(x + x, l, m);
    build(x + x + 1, m + 1, r);
    ll temp = min(b[x + x], c[x + x + 1]);
    a[x] = a[x + x] + a[x + x + 1] + temp;
    b[x] = b[x + x] + b[x + x + 1] - temp;
    c[x] = c[x + x] + c[x + x + 1] - temp;
}

node merge(node l, node r){
    ll temp = min(l.b, r.c);
    ll res_a = l.a + r.a + temp;
    ll res_b = l.b + r.b - temp;
    ll res_c = l.c + r.c - temp;
    return {res_a, res_b, res_c};
}

node get(ll x, ll l, ll r, ll tl, ll tr){
    if (tl > tr) return {0, 0, 0};
    if (l == tl && r == tr) return {a[x], b[x], c[x]};
    ll m = l + (r - l) / 2;
    return merge(get(x + x, l, m, tl, min(tr, m)), get(x + x + 1, m + 1, r, max(tl, m + 1), tr));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll q;
    cin >> s >> q;
    build(1, 0, s.size() - 1);
    while (q--)
    {
        ll l, r;
        cin >> l >> r;
        cout << get(1, 0, s.size() - 1, l - 1, r - 1).a * 2 << '\n';
    }
    return 0;
}