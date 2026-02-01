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

    int n, k; cin >> n >> k;

    int num_of_even = n / 2;
    int num_of_odd = n - num_of_even;
    if (k <= num_of_odd) {
        int j = 1;
        for (int i = 2; i <= k; i++){
            j += 2;
        }

        cout << j << lin;
    } else {
        int j = 0;
        for (int i = num_of_odd + 1; i <= k; i++) {
            j += 2;
        }

        cout << j << lin;
    }

    return 0;
}