#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    map<int, int> counts;
    int max_freq = 0;
    
    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;
        counts[a]++;
        if (counts[a] > max_freq) {
            max_freq = counts[a];
        }
    }
    
    cout << max_freq << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}