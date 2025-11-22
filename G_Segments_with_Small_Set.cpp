#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;
    cin >> n >> k;
    map<int, int> mp;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    ll l = 0, r = 0, ans = 0;
    while (r < n)
    {
        mp[v[r]]++;
        while (mp.size() > k)
        {
            mp[v[l]]--;
            if (mp[v[l]] == 0)
                mp.erase(v[l]);
            l++;
        }
        ans += r - l + 1;
        r++;
    }
    cout << ans;
    return 0;
}