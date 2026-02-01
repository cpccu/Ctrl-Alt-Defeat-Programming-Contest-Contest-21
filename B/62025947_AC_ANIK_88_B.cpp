#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using ll = long long;
using ld = long double;
#define yes cout << "YES\n";
#define no cout << "NO\n";
#define endl '\n'
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ((a / gcd(a, b)) * b)
#define e4 signed main()
#define Infinite void 
#ifdef LOKAL
#include "Debug_Template.h"
#else
#define HERE
#define debug(args...) 
#endif 
using namespace std;
using namespace __gnu_pbds;
template <typename T> using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
const double PI = acos(-1.0);
const ll mod = 1e9 + 7;

Infinite Void() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    vector<int> a(26,0);
    for(int i=0;i<n;i++){
        if(s[i] >= 'a' && s[i] <= 'z'){
            if(!a[s[i]-'a']) a[s[i]-'a'] = 1;
        }
        else if(s[i] >= 'A' && s[i] <= 'Z'){
            if(!a[s[i]-'A']) a[s[i]-'A'] = 1;
        }
    }
    int cnt = 0;
    for(auto x : a) cnt += x;
    if(cnt == 26) yes 
    else no 
}

e4{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; ++i) {
        // cout << "Case " << i << ": ";
        Void();
    }
    return 0;
}
