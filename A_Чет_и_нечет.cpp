#include <iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;
    long long odds_count = (n + 1) / 2;
    if (k <= odds_count) {
        cout << 2 * k - 1 << endl;
    } else {
        cout << 2 * (k - odds_count) << endl;
    }

    return 0;
}