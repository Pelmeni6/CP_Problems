#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n, min_diff = -1, sum = 0;
vector<ll> A;

void recur(ll id, ll curr_sum){
    if (id == n){
        ll diff = abs(sum - (2 * curr_sum));
        if (diff < min_diff || min_diff == -1) min_diff = diff;
        return;
    }
    recur(id + 1, curr_sum + A[id]);
    recur(id + 1, curr_sum);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cin >> n;
    A.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
        sum += A[i];
    }
    recur(0, 0);
    cout << min_diff << '\n';
    return 0;
}