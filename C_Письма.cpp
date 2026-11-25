#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<long long> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    long long current_sum_before = 0;
    int dorm_idx = 0;
    for (int i = 0; i < m; i++) {
        long long b;
        cin >> b;
        while (b > current_sum_before + A[dorm_idx]) {
            current_sum_before += A[dorm_idx];
            dorm_idx++;
        }
        cout << dorm_idx + 1 << " " << b - current_sum_before << "\n";
    }

    return 0;
}