#include<bits/stdc++.h>
using namespace std;

int main() {
    int d, k;
    cin >> d >> k;
    vector<int> minT(d), maxT(d);
    int minTotal = 0, maxTotal = 0;
    for (int i = 0; i < d; ++i) {
        cin >> minT[i] >> maxT[i];
        minTotal += minT[i];
        maxTotal += maxT[i];
    }
    if (k < minTotal || k > maxTotal) {
        cout << "NO\n";
        return 0;
    }
    cout << "YES\n";
    vector<int> schedule = minT;
    int currentSum = minTotal;
    for (int i = 0; i < d; ++i) {
        if (currentSum < k) {
            int canAdd = maxT[i] - minT[i];
            int toAdd = min(canAdd, k - currentSum);
            
            schedule[i] += toAdd;
            currentSum += toAdd;
        }
    }
    for (int i = 0; i < d; ++i) {
        cout << schedule[i] << ' ';
    }
    return 0;
}