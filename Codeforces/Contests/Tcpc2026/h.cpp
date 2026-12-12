// CP Template{{{
#include <bits/stdc++.h>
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

const int N = 3e5 + 9;

struct DSU {
    vector<int> par, rnk, sz;
    int c;
    DSU(int n) : par(n + 1), rnk(n + 1, 0), sz(n + 1, 1), c(n) {
        for (int i = 1; i <= n; ++i)
            par[i] = i;
    }
    int find(int i) { return (par[i] == i ? i : (par[i] = find(par[i]))); }
    bool same(int i, int j) { return find(i) == find(j); }
    int get_size(int i) { return sz[find(i)]; }
    int count() {
        return c; // connected components
    }
    int merge(int i, int j) {
        if ((i = find(i)) == (j = find(j)))
            return -1;
        else
            --c;
        if (rnk[i] > rnk[j])
            swap(i, j);
        par[i] = j;
        sz[j] += sz[i];
        if (rnk[i] == rnk[j])
            rnk[j]++;
        return j;
    }
};

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        int n, m, q;
        cin >> n >> m >> q;
        DSU ds(n);
        vector<pii> v(m);
        for (int i = 0; i < m; i++) {
            cin >> v[i].fi >> v[i].se;
        }
        sort(v.begin(), v.end(),
             [](auto x, auto y) { return (x.fi + x.se) <= (y.fi + y.se); });
        vector<int> conn(m);
        for (int i = m - 1; i >= 0; i--) {
            ds.merge(v[i].fi, v[i].se);
            conn[i] = ds.count();
        }
        while (q--) {
            int s;
            cin >> s;
            auto it = upper_bound(
                v.begin(), v.end(), s,
                [](const auto &a, const auto &b) { return (b.fi + b.se) > a; });
            if (it == v.end()) {
                cout << n << endl;
            } else {
                cout << conn[it - v.begin()] << endl;
            }
        }
    }
    return 0;
}

// 5 7 4 1 2 1 3 1 4 2 3 2 4 3 4 3 5 1 3 5 12
