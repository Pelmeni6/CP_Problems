#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    if (!(cin >> n)) return 0;
    unordered_set<string> unique_words;
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        unique_words.insert(s);
    }
    cout << unique_words.size() << endl;

    return 0;
}