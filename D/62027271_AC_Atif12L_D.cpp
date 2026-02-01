/*

    Author : Atif Hassan
    
    contest : Ctrl+Alt+Defeat Programming Contest

*/

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define lin '\n'

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    vector<int> h, g;
    for (int i = 0; i < n; i++) {
        int h1, g1; cin >> h1 >> g1;
        h.push_back(h1);
        g.push_back(g1);
    }

    int cnt = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) continue;
            if (h[i] == g[j]) cnt++;
        }
    }

    cout << cnt << lin;

    return 0;
}