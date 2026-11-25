#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector<int> a(n);
    long long total_sum = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        total_sum += a[i];
    }
    long long current_sum = 0;
    int count = 0;
    for (int i = 0; i < n - 1; i++) {
        current_sum += a[i];
        
        if (current_sum * 2 == total_sum) {
            count++;
        }
    }
    cout << count << endl;

    return 0;
}