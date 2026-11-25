#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

int main() {
    long long n;
    cin >> n;
    vector<long long> triangles;
    unordered_set<long long> s;
    for (long long k = 1; ; k++) {
        long long t = k * (k + 1) / 2;
        if (t >= n) break;
        triangles.push_back(t);
        s.insert(t);
    }
    for (long long t1 : triangles) {
        if (s.count(n - t1)) {
            cout << "YES" << endl;
            return 0;
        }
    }
    cout << "NO" << endl;
    return 0;
}