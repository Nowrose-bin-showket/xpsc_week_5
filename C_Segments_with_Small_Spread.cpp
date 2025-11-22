#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, k, mx, mn, ans = 0, l = 0, r = 0;
    cin >> n >> k;
    vector<ll> v(n);
    for (auto &i : v)
        cin >> i;
    multiset<ll> ms;
    while (r < n)
    {
        ms.insert(v[r]);
        mx = *ms.rbegin(), mn = *ms.begin();
        if (mx - mn <= k)
            ans += r - l + 1;
        else
        {
            while (l < r)
            {
                mx = *ms.rbegin(), mn = *ms.begin();
                if (mx - mn <= k)
                    break;
                ms.erase(ms.find(v[l]));
                l++;
            }
            mx = *ms.rbegin(), mn = *ms.begin();
            if (mx - mn <= k)
                ans += r - l + 1;
        }
        r++;
    }
    cout << ans;
    return 0;
}
