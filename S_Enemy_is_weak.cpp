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
    int n;
    cin >> n;
    vector<ll> v(n), v1(n), v2(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    pbds<ll> left, right;
    for (int i = n - 1; i >= 0; i--)
    {
        v1[i] = right.order_of_key(v[i]);
        right.insert(v[i]);
    }
    ll total = 0;
    for (int i = 0; i < n; i++)
    {
        v2[i] = left.size() - left.order_of_key(v[i] + 1);
        left.insert(v[i]);
        total += v1[i] * v2[i];
    }
    cout << total << nl;
    return 0;
}