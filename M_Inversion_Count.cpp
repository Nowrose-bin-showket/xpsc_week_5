#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define nl '\n'
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

void solve(int tt)
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &i : v)
        cin >> i;
    ll ans = 0;
    pbds<int> p;
    for (int i = n - 1; i >= 0; i--)
    {
        auto it = p.order_of_key(v[i]);
        ans += it;
        p.insert(v[i]);
    }
    cout << ans << nl;
}

int main()
{
    int tc = 1;
    cin >> tc;
    for (int tt = 1; tt <= tc; tt++)
    {
        solve(tt);
    }

    return 0;
}