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
    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    // now let us just count the nbr of coins
    // this is 2d dp where dp[i][j] = x
    // aka can we create the sum j using a subset of
    // coins i
    //   vector<pair<int, vector<vector<int>>>> dp(k + 1);
    //   dp[0].fi = 1;
    //   dp[0].se = {{0}};
    //   // nwo i want to get all the sum?
    //   for (int i = 0; i < n; i++) {
    //       for (int j = k; j >= v[i]; j--) {
    //           // now for each sum that reaches we want to keep track for the
    //           coins
    //           // that got us there so dp[i][j] is now the nbr of ways for
    //           form a
    //           // susset whose sum is i with 1..j coins we must keep track of
    //           how
    //           // we got there well at the least the sum addition so let us
    //           just
    //           // say that we have in the first exampe: 2 6 : poss sum are 0 2
    //           6 8
    //           // after adding the 10:  we add 0 10 2 6 8  (maybe this is some
    //           sort
    //           // of huffman coding??)
    //           if (dp[j - v[i]].fi != 0) {
    // println("{} {}",j,v[i]);
    //               dp[j].fi += dp[j - v[i]].fi;
    // auto x1=dp[j - v[i]].se;
    //               for (int x = 0; x < (int)(x1.size()); x++) {
    //                   x1[x].pb(v[i]);
    //               }
    //               dp[j].se.append_range(x1);
    //               // dp[j].se.pb
    //               // now we push back
    //           }
    //           // this is the nbr of sums
    //       }
    //   }
    vector<vector<bool>> dp(k + 1, vector<bool>(k + 1, false));
    dp[0][0] = true;

    for (int c : v) {
        for (int j = k; j >= c; j--) {
            for (int x = 0; x <= j; x++) {
                if (dp[j - c][x])
                    dp[j][x] = true;
                if (x >= c && dp[j - c][x - c])
                    dp[j][x] = true;
            }
        }
    }

    vector<int> ans;
    for (int x = 0; x <= k; x++) {
        if (dp[k][x])
            ans.push_back(x);
    }
    cout << ans.size() << '\n';
    for (int x : ans)
        cout << x << ' ';
    cout << '\n';
    // println("{}", dp[k].se);
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("the_values_you_can_make.in", "r", stdin);
    auto start = clk::now();
#endif
    int t = 1;
    // cin >> t;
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
