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

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    if (n == 1) {
        cout << (n == 0 ? 0 : 1) << endl;
        return;
    } else if (n == 2) {
        int nbr{};
        int poss{true};
        if (abs(v[0] - v[1]) > 1) {
            poss = false;
        }
        if (v[0] <= v[1]) {
            nbr++;
        }
        if (v[n - 1] <= v[n - 2]) {
            nbr++;
        }
        if (poss) {
            cout << nbr << endl;
        } else {
            cout << -1 << endl;
        }
	return;
    }
    int nbr{};
    int poss{true};
    for (int i = 1; i < (n - 1); i++) {
        if (abs(v[i] - v[i + 1]) > 1) {
            poss = false;
            break;
        }
        if (v[i] <= (v[i - 1]) && v[i] <= (v[i + 1])) {
            nbr++;
        }
    }
    if (poss) {
        if (abs(v[0] - v[1]) > 1) {
            poss = false;
        }
        if (v[0] <= v[1]) {
            nbr++;
        }
        if (v[n-1] <= v[n-2]) {
            nbr++;
        }
    }
    if (poss) {
        cout << nbr << endl;
    } else {
        cout << -1 << endl;
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("c.in", "r", stdin);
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
