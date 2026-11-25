#include<bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int N, M;
    cin >> N >> M;
    vector<long long> A(N), B(M);
    for (int i = 0; i < N; ++i) cin >> A[i];
    for (int i = 0; i < M; ++i) cin >> B[i];
    sort(B.begin(), B.end());
    long long min_diff = 2e18;
    for (int i = 0; i < N; ++i) {
        auto it = lower_bound(B.begin(), B.end(), A[i]);
        if (it != B.end()) {
            min_diff = min(min_diff, abs(A[i] - *it));
        }
        if (it != B.begin()) {
            min_diff = min(min_diff, abs(A[i] - *prev(it)));
        }
        if (min_diff == 0) break;
    }
    cout << min_diff << endl;

    return 0;
}