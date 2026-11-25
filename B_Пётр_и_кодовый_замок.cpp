#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n;
vector<ll> A;

void recur(ll id, ll sum){
    if (id == n)
    {
        if (abs(sum) % 360 == 0)
        {
            cout << "YES";
            exit(0);
        }
        return;
    }
    recur(id + 1, sum + A[id]);
    recur(id + 1, sum - A[id]);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n;
    A.resize(n);
    for (auto &&i : A) cin >> i;
    recur(0, 0);
    cout << "NO";
    return 0;
}