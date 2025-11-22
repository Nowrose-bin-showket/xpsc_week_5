#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, k, ans = INT_MAX, l = 0, r = 0, sum = 0;
    cin >> n >> k;
    vector<ll> v(n);
    for (auto &i : v)
        cin >> i;
    while (r < n)
    {
        sum += v[r];
        if (sum >= k)
        {
            ans = min(ans, r - l + 1);
            while (sum > k && l <= r)
            {
                sum -= v[l];
                l++;
                if (sum >= k)
                    ans = min(ans, r - l + 1);
            }
        }
        r++;
    }
    if (ans == INT_MAX)
        cout << -1;
    else
        cout << ans;
    return 0;
}