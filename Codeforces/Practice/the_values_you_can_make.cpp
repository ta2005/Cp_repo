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
    auto start = clk::now();
#ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
#endif
    int t = 1;
    // cin >> t;
    while (t--) {
        // i will now start using solve
        int n, k;
        cin >> n >> k;
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        // int s=ranges::fold_left(v,0,[](auto x,auto y){return x+y;});
        // dp[i][j] means that sum j is reachable
        // using a subset of j
        // i stole this from the book
        vector<int> first(k + 1);
        vector<vector<int>> dp(k + 2);
        for (int i = 0; i < n; i++) {
            dp[v[i]].pb(i);
        }
        for (int i = 2; i <= n; i++) {
            for (int j = k;j>=v[i-1];j--) {
                // dp[j].insert(prev[j].begin(), prev[j].end());
            }
        }
        println("{}", dp);
		//       set<int> res;
		//       for (auto &i : dp) {
		//           if (i.empty())
		//               continue;
		//           vector<int> tmp(i.begin(), i.end());
		//           vector<int> dp1(k + 1);
		//           dp1[0] = 1;
		//           for (int c = 1; c <= (int)tmp.size(); c++) {
		//               auto prev = dp1;
		// int val=v[tmp[c-1]];
		//               for (int j = 0; j < (k + 1); j++) {
		//                   dp1[j] += prev[j];
		//                   if ((j - val) >= 0) {
		//                       dp1[j] += dp1[j - val];
		//                   }
		//               }
		//           }
		//           for (int c = 0; c < (k + 1); c++) {
		//               if (dp1[c] != 0) {
		//                   res.insert(c);
		//               }
		//           }
		//       }
		//       cout << res.size() << endl;
		//       for (auto i : res) {
		//           cout << i << ' ';
		//       }
    }
    auto end = clk::now();
#ifndef ONLINE_JUDGE
    cout << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
#endif
    return 0;
}

// 6 18 5 6 1 10 12 2
