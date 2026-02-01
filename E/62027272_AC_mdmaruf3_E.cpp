#include<bits/stdc++.h>
using namespace std;

#define mem(a, b) memset(a, b, sizeof(a))
#define sp(n) fixed << setprecision(n)
#define int long long int
#define gcd(a, b) __gcd(a, b)
#define endl "\n"
#define pi acos(-1.0)
#define mod 1000000007

int const M = 1e9 + 7;
int const N = 2e5 + 7;

void solve()
{
    int n;
    cin >> n;

    int cnt_odd = (n + 1) / 2;
    int cnt_even = n / 2;

    int sum_odd = cnt_odd * cnt_odd;
    int sum_even = cnt_even * (cnt_even + 1);

    int ans = sum_even - sum_odd;

    cout << ans << endl;
}


signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    //int T;
    //cin >> T;

    // while(T--)
    //  {
    //     solve();
    //  }

    //for(int tc = 1; tc <= T; tc++)
    //{
    solve();
    //}

    return 0;
}

