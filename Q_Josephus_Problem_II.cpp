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

int main()
{
    int n, k;
    cin >> n >> k;
    pbds<ll> p;
    for (int i = 1; i <= n; i++)
        p.insert(i);
    int idx = k % n;
    while (n--)
    {
        auto it = p.find_by_order(idx);
        cout << *it << " ";
        p.erase(it);
        if (n)
            idx = (idx + k) % n;
    }
    return 0;
}