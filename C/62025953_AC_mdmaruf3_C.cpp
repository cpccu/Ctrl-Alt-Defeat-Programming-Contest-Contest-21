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
    int n, k;
    cin >> n >> k;

    long long cnt = (n + 1) / 2;

    if(k <= cnt)
    {
        cout << 2 * k - 1 << endl;
    }
    else
    {
        cout << 2 * (k - cnt) << endl;
    }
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

