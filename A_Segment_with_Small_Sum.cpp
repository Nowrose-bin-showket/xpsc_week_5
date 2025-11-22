#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, k, sum = 0, ans = 0;
    cin >> n >> k;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    ll l = 0, r = 0;
    while (r < n)
    {
        sum += v[r];
        if (sum <= k)
            ans = max(ans, (r - l + 1));
        else
        {
            sum -= v[l];
            l++;
        }
        r++;
    }
    cout << ans;
    return 0;
}