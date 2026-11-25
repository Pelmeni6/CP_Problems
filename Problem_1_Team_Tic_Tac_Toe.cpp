#include<bits/stdc++.h>
typedef long long ll;
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    // freopen("tttt.in", "r", stdin); freopen("tttt.out", "w", stdout);
    cin.tie(0);
    set<char> indi;
    set<pair<char, char>> team;
    vector<string> A(3);
    for (int i = 0; i < 3; i++) cin >> A[i];
    // 0, 1 - diagonal, 2, 3, 4 - horizont, 5, 6, 7 - vertical
    vector<vector<ll>> freq(8, vector<ll> (26));
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            char c = A[i][j];
            if (i + j == 2) freq[0][c - 'A']++;
            if (i == j) freq[1][c - 'A']++;
            freq[i + 2][c - 'A']++;
            freq[j + 5][c - 'A']++;
        }
    }
    for (int i = 0; i < 8; i++)
    {
        ll uniq1 = -1, uniq2 = -1, uniq3 = -1;
        for (int j = 0; j < 26; j++)
        {
            if (freq[i][j] == 3)
            {
                indi.insert(j + 'A');
                break;
            }
            if (freq[i][j] != 0)
            {
                if (uniq1 == -1) uniq1 = j;
                else if (uniq2 == -1) uniq2 = j;
                else uniq3 = j;
            }
        }
        if (uniq3 == -1 && uniq2 != -1) {
            if (uniq1 < uniq2) swap(uniq1, uniq2);
            team.insert({uniq1 + 'A', uniq2 + 'A'});
        }
    }
    cout << indi.size() << '\n' << team.size();
    return 0;
}