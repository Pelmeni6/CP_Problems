#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 2e5 + 52;
bool used[MAX];
ll cnt = 0;
vector<ll> A;

void dfs(int k){
    if (used[k]) return ;
    used[k] = true;
    cnt++;
    dfs(A[k]);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    ll n, k;
    cin >> n >> k;
    A.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> A[i];
    dfs(k);
    cout << cnt;
    return 0;
}