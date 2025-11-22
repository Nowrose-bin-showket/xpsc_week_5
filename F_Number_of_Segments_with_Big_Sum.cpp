#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, m, sum = 0, ans = 0, l = 0, r = 0;
    cin >> n >> m;
    vector<ll> v(n);
    for (auto &i : v)
        cin >> i;
    while (r < n)
    {
        sum += v[r];

        if (sum >= m)
        {
            ans += n - r;
            while (sum >= m && l <= r)
            {
                sum -= v[l];
                l++;
                if (sum >= m)
                    ans += n - r;
            }
        }
        r++;
    }
    cout << ans;
    return 0;
}