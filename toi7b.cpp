#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

bool ans = false;
void recur(ll id, ll sum, const vector<ll>& A, const ll& n){
    if (id == A.size() + 1)
    {
        return;
    }
    if (sum == n/2)
    {
        ans = true;
    }
    else{
        recur(id + 1, sum, A, n);
        recur(id + 1, sum + A[id], A, n);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n;
    cin >> n;
    vector<ll> A(11, 0);
    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        A[x]++;
    }
    recur(1, 0, A, n);
    if(ans){
        cout << "YES";
    }else cout << "NO";
    return 0;
}