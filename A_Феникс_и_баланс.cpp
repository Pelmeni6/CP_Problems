#include <iostream>
#include <cmath>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    long long sumA = 0;
    long long sumB = 0;
    sumA += (1LL << n); 
    for (int i = 1; i < n / 2; i++) {
        sumA += (1LL << i);
    }
    for (int i = n / 2; i < n; i++) {
        sumB += (1LL << i);
    }
    cout << abs(sumA - sumB) << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}