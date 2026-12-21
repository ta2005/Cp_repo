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

struct DSU {
    vector<int> p;
    vector<int> sz;
    int nbr{};
    DSU(int n) : p(n), sz(n, 1), nbr(n) {
        for (int i = 0; i < n; i++) {
            p[i] = i;
        }
    }
    int find(int x) {
        if (p[x] == x) {
            return x;
        } else {
            return p[x] = find(p[x]);
        }
    }
    auto unite(int a, int b) {
        int p_a = find(a);
        int p_b = find(b);
        if (p_a == p_b) {
            return;
        }
        int s_a = sz[p_a];
        int s_b = sz[p_b];
        if (s_a < s_b) {
            swap(p_a, p_b);
        }
        sz[p_a] += sz[p_b];
        p[p_b] = p_a;
        nbr--;
    }
};

template <typename _Tp> auto midpoint(_Tp __a, _Tp __b) {

    using _Up = make_unsigned_t<_Tp>;

    int __k = 1;
    _Up __m = __a;
    _Up __M = __b;
    if (__a > __b) {
        __k = -1;
        __m = __b;
        __M = __a;
    }
    return __a + __k * _Tp(_Up(__M - __m) / 2);
}
void solve() {
    int n;
    cin >> n;
    vector<pii> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].fi >> v[i].se;
    }
    int l = 0;
    int r = 1e13;
    auto check = [&](int x) {
        DSU d(n);
        for (int i = 0; i < n; i++) {
            for (int j = i - 1; j >= 0; j--) {
                int d1 = (v[i].fi - v[j].fi) * (v[i].fi - v[j].fi) +
                         (v[i].se - v[j].se) * (v[i].se - v[j].se);
                if (d1 <= x) {
                    d.unite(i, j);
                }
            }
        }
        return d.nbr == 1;
    };
    while (l < r) {
        int mid = ::midpoint(l, r);
        if (check(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    cout << l << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
