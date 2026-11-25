#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n, k;
vector<ll> A;

void backtrack(ll id) {
    if (A.size() == k) {
        for (int i = 0; i < k; ++i) cout << A[i] << ' ';
        cout << "\n";
        return;
    }
    for (int i = id; i <= n; ++i) {
        A.push_back(i);
        backtrack(i + 1);
        A.pop_back();
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("choose.in", "r", stdin);
    freopen("choose.out", "w", stdout);
    cin >> n >> k;
    backtrack(1);
    return 0;
}