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

    int t; cin >> t;
    while (t--) {
        int n, s, t; cin >> n >> s >> t;
        int min_v = min (s, t);
        int max_v = max (s, t);
        if (n == max_v) {
            cout << 1 << lin;
        } else {
            cout << n - min_v + 1 << lin;
        }
    }

    return 0;
}