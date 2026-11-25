#include <iostream>
#include <string>
#include <set>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    set<string> items;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        items.insert(s);
    }
    cout << items.size() << endl;

    return 0;
}