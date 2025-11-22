#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define nl '\n'
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template <typename T>
using pbds = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll n, k;
    cin >> n >> k;
    pbds<pair<ll, ll>> p;
    vector<ll> v(n);
    ll sum = 0;
    for (auto &i : v)
        cin >> i;
    for (int i = 0; i < n; i++)
    {
        p.insert({v[i], i});
        sum += v[i];
        if (i >= k)
        {
            p.erase({v[i - k], i - k});
            sum -= v[i - k];
        }
        if (i >= k - 1)
        {
            ll pos = k / 2;
            if (k % 2 == 0)
                pos--;
            auto mid = p.find_by_order(pos)->first;
            int ls = (k + 1) / 2;
            int rs = k - ls;
            ll sum1 = 0, sum2 = 0;
            for (int j = 0; j < ls; j++)
                sum1 += p.find_by_order(j)->first;
            sum2 = sum - sum1;
            ll cost = 1LL * mid * ls - sum1 + sum2 - 1LL * mid * rs;
            cout << cost << " ";
        }
    }
    return 0;
}