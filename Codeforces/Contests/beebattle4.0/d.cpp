// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <iomanip>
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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        int n, q, z;
        cin >> n >> q >> z;
        vector<pii> v(n);
        // pref[r] - pref[l] the dist from
        // r till l
        vector<double> pref(n);
        for (int i = 0; i < n; i++) {
            int a, b;
            cin >> a >> b;
            v[i] = {a, b};
        }
        vector<double> dist(n);
        double sum{};
        for (int i = 0; i < (n - 1); i++) {
            dist[i] = sqrt((v[i].fi - v[i + 1].fi) * (v[i].fi - v[i + 1].fi) +
                           (v[i].se - v[i + 1].se) * (v[i].se - v[i + 1].se));
            sum += dist[i];
        }
        dist[n - 1] = sqrt((v[n - 1].fi - v[0].fi) * (v[n - 1].fi - v[0].fi) +
                           (v[n - 1].se - v[0].se) * (v[n - 1].se - v[0].se));
        sum += dist[n - 1];
        for (int i = 0; i < (n - 1); i++) {
            pref[i + 1] = pref[i] + dist[i];
        }
        while (q--) {
            int a, b;
            cin >> a >> b;
            if (b < a) {
                swap(a, b);
            }
            auto d1 = pref[b - 1] - pref[a - 1];
            auto d2 = sum - d1;
            d2 = sqrt(d2 * d2 + z * z);
            d1 = sqrt(d1 * d1 + z * z);
            auto res = min(d1, d2);
            printf("%.10f\n", res);
        }
    }
    return 0;
}

// 4 2 3 0 0 4 0 4 3 0 3 2 4 1 1
