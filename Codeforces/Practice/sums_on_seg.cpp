// CP Template{{{
#include <bits/stdc++.h>
#include <climits>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
template <typename T>
using ordered_set =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
#define all(a) (a).begin(), (a).end()
#define rall(a) (a).rbegin(), (a).rend()
#define endl "\n"
#define int long long
#define pii pair<int, int>
#define se second
#define fi first
#define pb push_back
#define maxel(v) *max_element(v.begin(), v.end())
#define minel(v) *min_element(v.begin(), v.end())
#define yes cout << "YES\n";
#define m1 cout << "-1\n";
#define no cout << "NO\n";
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef int64_t i64;
#define debug(a)                                                               \
    for (auto &i : a)                                                          \
        cout << i << " ";                                                      \
    cout << endl;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return (a * b) / gcd(a, b); }
[[maybe_unused]] constexpr double EPS = numeric_limits<double>::epsilon();
using clk = chrono::high_resolution_clock;
// }}}

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    int diff = n;
    // ignroing the odd one out:
    // if all elment are between 1 nad -1
    // the poss sum are continue aka all nbrs from
    // -x to +y
    // and now when we encounter diff
    // the have sum between diff-'a,diff+'b
    // yooooooooooo this is kadane max subarray sum
    // first problem cph
    for (int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] != 1 && v[i] != -1) {
            diff = i;
        }
    }
    set<int> res;
    res.insert(0);
    {
        int best = 0, sum = 0;
        for (int k = 0; k < diff; k++) {
            sum = max(v[k], sum + v[k]);
            best = max(best, sum);
        }
        int best2 = LONG_LONG_MAX, sum2 = 0;
        for (int k = 0; k < diff; k++) {
            sum2 = min(v[k], sum2 + v[k]);
            best2 = min(best2, sum2);
        }
        for (int i = best2; i <= best; i++) {
            res.insert(i);
        }
    }
    {
        int best = 0, sum = 0;
        for (int k = diff + 1; k < n; k++) {
            sum = max(v[k], sum + v[k]);
            best = max(best, sum);
        }
        int best2 = LONG_LONG_MAX, sum2 = 0;
        for (int k = diff + 1; k < n; k++) {
            sum2 = min(v[k], sum2 + v[k]);
            best2 = min(best2, sum2);
        }
        for (int i = best2; i <= best; i++) {
            res.insert(i);
        }
    }
    {
        int min_l = LONG_LONG_MAX, sum2 = 0;
        for (int k = diff - 1; k >= 0; k--) {
            sum2 += v[k];
            min_l = min(min_l, sum2);
        }
        int min_r = LONG_LONG_MAX;
        sum2 = 0;
        for (int k = diff + 1; k < n; k++) {
            sum2 += v[k];
            min_r = min(min_r, sum2);
        }
        int l = 0;
        if (min_l < 0) {
            l = min_l;
        }
        if (min_r < 0) {
            l += min_r;
        }
        sum2 = 0;
        int max_l = 0;
        for (int k = diff - 1; k >= 0; k--) {
            sum2 += v[k];
            max_l = max(max_l, sum2);
        }
        int max_r = 0;
        sum2 = 0;
        for (int k = diff + 1; k < n; k++) {
            sum2 += v[k];
            max_r = max(max_r, sum2);
        }
        int r = 0;
        if (max_l > 0) {
            r = max_l;
        }
        if (max_r > 0) {
            r += max_r;
        }
        if (diff != n) {
            for (int i = v[diff] + l; i <= v[diff] + r; i++) {
                res.insert(i);
            }
        }
    }
    cout << res.size() << endl;
    for (auto i : res) {
        cout << i << ' ';
    }
    cout << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("sums_on_seg.in", "r", stdin);
    auto start = clk::now();
#endif
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
#ifndef ONLINE_JUDGE
    auto end = clk::now();
    cout << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
#endif
    return 0;
}
