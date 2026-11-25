#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    long long d;
    cin >> n >> d;
    vector<long long> x(n);
    for (int i = 0; i < n; i++) {
        cin >> x[i];
    }
    long long ans = 0;
    int j = 0;
    for (int i = 0; i < n; i++) {
        while (x[i] - x[j] > d) {
            j++;
        }
        long long count = i - j;
        if (count >= 2) {
            ans += count * (count - 1) / 2;
        }
    }
    cout << ans << endl;

    return 0;
}