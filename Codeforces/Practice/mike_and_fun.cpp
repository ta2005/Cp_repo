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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
        int n, m, q;
        cin >> n >> m >> q;
        vector<vector<int>> v(n, vector<int>(m));
        vector<int> mx(n);
        auto clac_max = [&v, m](int x) {
            int res = 0;
            int i = {};
            while (i < m) {
                if (v[x][i] == 1) {
                    int nbr = 1;
                    while (i < (m - 1) && v[x][i] == v[x][i + 1]) {
                        i++;
                        nbr++;
                    }
                    res = max(res, nbr);
                }
                i++;
            }
            return res;
        };
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> v[i][j];
            }
            mx[i] = clac_max(i);
        }
        // println("{}", mx);
        while (q--) {
            int a, b;
            cin >> a >> b;
            --a;
            --b;
            v[a][b] ^= 1;
            mx[a] = clac_max(a);
            cout << ranges::max(mx) << endl;
            ;
        }
    }
    return 0;
}

// 5 4 5 0 1 1 0 1 0 0 1 0 1 1 0 1 0 0 1 0 0 0 0 1 1 1 4 1 1 4 2 4 3
