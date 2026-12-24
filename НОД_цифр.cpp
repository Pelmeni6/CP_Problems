#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
string ans;

bool big(const string& a, const string& b){
    if (a.empty()) return true;
    if (a.size() != b.size()) return a.size() > b.size();
    return a > b;
}

string calc(vector<ll>& A, ll d){
    string res, res2;
    bool zero = false, ok = true;
    ll n = A.size();
    for (int i = 0; i < n; i++)
    {
        if (zero) {res.push_back('0'); continue;}
        ll tar = d;
        while (A[i] % d == 0 && i < n - 1) {res.push_back(A[i] + '0'); i++;}
        while (tar <= A[i]) tar += d;
        if (tar > 9) {ok = false; break;}
        zero = true; res.push_back(tar + '0');
    }
    res2.push_back(d + '0');
    for (int i = 0; i < n; i++) res2.push_back('0');
    if (!ok) return res2;
    return res;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    string s;
    cin >> s;
    ll n = s.size();
    vector<ll> A(n);
    for (int i = 0; i < n; i++) A[i] = s[i] - '0';
    for (auto &&i : {2, 3, 5, 7})
    {
        string curr = calc(A, i);
        if (big(ans, curr)) ans = curr;
    }
    cout << ans;
    return 0;
}