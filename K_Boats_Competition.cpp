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
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    sort(v.begin(), v.end());
    int cnt = 0, ans = 0;
    int x = v[n - 1] + v[n - 1];
    for (int i = 1; i < x + 1; i++)
    {
        int l = 0, r = n - 1;
        while (l < r)
        {
            if (v[l] + v[r] == i)
            {
                cnt++;
                l++;
                r--;
            }
            else if (v[l] + v[r] < i)
                l++;
            else
                r--;
            ans = max(ans, cnt);
        }
        cnt = 0;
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