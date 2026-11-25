#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll MAX = 1e7;
vector<bool> check(MAX + 1, true);
map<ll, ll> ans;

void sieve(){
    check[1] = check[0] = false;
    for (int i = 2; i <= MAX; i++)
    {
        if (check[i]) continue;
        for (int j = i * i; j <= MAX; j+=i) check[j] = true;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    return 0;
}