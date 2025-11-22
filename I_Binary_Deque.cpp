#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ld long double
#define FAST ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define all(x) x.begin(), x.end()
#define HA cout << "YES" << '\n';
#define NA cout << "NO" << '\n';
#define nl '\n'
#define mod 1000000007
#define N 500005

ll fx[] = {0, 0, 1, -1, 1, 1, -1, -1};
ll fy[] = {1, -1, 0, 0, -1, 1, -1, 1};

void solve(int tt)
{
    ll n, k, ans = -1, sum = 0;
    cin >> n >> k;
    vector<ll> v(n);
    for (auto &i : v)
        cin >> i;
    ll l = 0, r = 0;
    while (r < n)
    {
        sum += v[r];
        if (sum == k)
        {
            ans = max(ans, r - l + 1);
        }
        while (sum > k && l <= r)
        {
            sum -= v[l];
            l++;
        }
        r++;
    }
    if (ans == -1)
        cout << ans << nl;
    else
        cout << n - ans << nl;
}

int main()
{
    FAST;
    int tc = 1;
    cin >> tc;
    for (int tt = 1; tt <= tc; tt++)
    {
        solve(tt);
    }

    return 0;
}