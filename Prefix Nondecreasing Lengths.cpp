#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> tail(n + 1), A(n + 1), len(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    for (int i = 1; i <= n; i++)
    {
        len[i] = len[i - 1];
        if (len[i] == 0 || A[i] >= tail[len[i]]) len[i]++, tail[len[i]] = A[i];
        else *upper_bound(tail.begin() + 1, tail.begin() + len[i] + 1, A[i]) = A[i];
    }
    for (int i = 1; i <= n; i++) cout << len[i] << ' ';
    return 0;
}