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
    string s; cin >> s;

    set <char> se;
    for (int i = 0; i < n; i++) {
        char c = tolower (s[i]);
        se.insert (c);
    }

    string s1 = "";
    for (auto i: se) {
        s1.push_back (i);
    }

    bool ok = true;
    int k = 0;
    for (char c = 'a'; c <= 'z'; c++) {
        if (s1[k] != c) {
            ok = false;
            break;
        }

        k++;
    }

    if (ok) cout << "YES" << lin;
    else cout << "NO" << lin;

    return 0;
}