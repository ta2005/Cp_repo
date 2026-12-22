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

[[maybe_unused]] constexpr int mod = 1e9 + 7;

// v[i] is the len
// afte applying i operations to the digit0
vector<int> len(2e5 + 70);
constexpr void pre_proc() {
    vector<int> count(10);
    count[0] = 1;
    using v = vector<int>;
    auto next = [&](v &from, v &to) {
        for (int x = 0; x < 10; x++) {
            auto cnt = from[x];
            switch (x) {
                case 9:
                    to[0] += cnt;
                    to[1] += cnt;
		    to[0] = (to[0] % mod + mod) % mod;
		    to[1] = (to[1] % mod + mod) % mod;
                    break;
                default:
                    to[x + 1] += cnt;
		    to[x+1] = (to[x+1] % mod + mod) % mod;
            }
        }
    };
    for (int i = 1; i < (int)(len.size()); i++) {
        v n(10);
        next(count, n);
        count = n;
        for (int j = 0; j < 10; j++) {
            len[i] += count[j];
            len[i] %= mod;
        }
    }
}

void solve() {
    // first he did not give me the sum of the thingys so
    // i need to preprocess smth
    int n, m;
    cin >> n >> m;
    int res{};
    // int res{};
    while (n != 0) {
	int d=n%10;
	n/=10;
	res+=len[m+d];
	res%=mod;
    }
    cout << res << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("add_one.in", "r", stdin);
    auto start = clk::now();
#endif
    int t = 1;
    cin >> t;
    pre_proc();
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
