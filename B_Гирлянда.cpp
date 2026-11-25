#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string have, need;
    cin >> have >> need;
    vector<int> countHave(26, 0);
    vector<int> countNeed(26, 0);
    for (char c : have) {
        countHave[c - 'a']++;
    }
    for (char c : need) {
        countNeed[c - 'a']++;
    }
    int totalArea = 0;
    for (int i = 0; i < 26; ++i) {
        if (countNeed[i] > 0) {
            if (countHave[i] == 0) {
                cout << -1 << endl;
                return 0;
            }
            totalArea += min(countHave[i], countNeed[i]);
        }
    }

    cout << totalArea << endl;

    return 0;
}