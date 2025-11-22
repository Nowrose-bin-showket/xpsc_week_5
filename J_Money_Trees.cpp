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
    int n, k;
    cin >> n >> k;
    vector<int> f(n), h(n);
    for (auto &i : f)
        cin >> i;
    for (auto &i : h)
        cin >> i;
    ll sum = 0, l = 0, r = 0, ans = 0;
    while (r < n)
    {
        sum += f[r];

        while (sum > k && l <= r)
        {
            sum -= f[l];
            l++;
        }

        if (r > 0)
        {
            if (l < r && (h[r - 1] % h[r] != 0))
            {
                l = r;
                sum = f[r];
            }
        }
        ans = max(ans, r - l + 1);
        r++;
    }
    cout << ans << nl;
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