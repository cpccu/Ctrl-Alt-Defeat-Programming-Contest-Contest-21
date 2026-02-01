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
        int m, a, b, c; cin >> m >> a >> b >> c;
        int seat_a, seat_b;
        int total_set = 0;
        if (m >= a){
            seat_a = m - a;
            total_set += a;
        }
        else {
            total_set += m;
            seat_a = 0;
        }

        if (m >= b){
            seat_b = m - b;
            total_set += b;
        }
        else {
            total_set += m;
            seat_b = 0;
        }

        int rem = seat_a + seat_b;

        if (rem >= c) {
            total_set += c;
        } else {
            total_set += rem;
        }

        cout << total_set << lin;
    }

    return 0;
}