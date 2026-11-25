#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<long long> A(N);
    long long current_sum = 0;

    for (int i = 0; i < N; i++) {
        cin >> A[i];
        current_sum += A[i];
    }
    long long total_ans = 0;
    for (int i = 0; i < N; i++) {
        current_sum -= A[i];
        total_ans += A[i] * current_sum;
    }

    cout << total_ans << endl;

    return 0;
}