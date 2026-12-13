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

int log(int x) {
    int nbr{};
    while (x != 0) {
        nbr++;
        x /= 10;
    }
    return nbr;
}

void solve() {
    int n;
    cin >> n;
    map<int, int> a;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[x]++;
    }
    map<int, int> b;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (a[x] > 0) {
            a[x]--;
        } else {
            b[x]++;
        }
    }
    vector<int> fa(11);
    vector<int> fb(11);
    int cost{};
    for (auto i : a) {
        if (i.first < 10) {
            fa[i.first] += i.second;
        } else {
            cost += i.second;
            fa[log(i.first)] += i.second;
        }
    }
    for (auto i : b) {
        if (i.first < 10) {
            fb[i.first] += i.second;
        } else {
            cost += i.second;
            fb[log(i.first)] += i.second;
        }
    }
    for (int i = 2; i <= 10; i++) {
        int can_take = min(fa[i], fb[i]);
        cost += fa[i] + fb[i] - can_take * 2;
    }
    cout << cost << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("digital_log.in", "r", stdin);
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
