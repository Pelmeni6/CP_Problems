#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long expected_sum = n * (n + 1) / 2;
    long long actual_sum = 0;
    for (int i = 0; i < n - 1; ++i) {
        int card;
        cin >> card;
        actual_sum += card;
    }
    cout << expected_sum - actual_sum << endl;

    return 0;
}