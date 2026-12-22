// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
template<typename T> using ordered_set = tree<T,null_type,less<T>,rb_tree_tag,tree_order_statistics_node_update>;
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
#define debug(a) for(auto &i:a) cout<<i<<" "; cout<<endl;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return (a * b) / gcd(a, b); }
[[maybe_unused]]constexpr double EPS=numeric_limits<double>::epsilon();
using clk = chrono::high_resolution_clock;
// }}}

void solve() {
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
	cin>>v[i];
    }
    vector<int>dp1(n+1,1e17);
    vector<int>dp2(n,1e17);
    dp1[0]=0;
    dp1[1] = 0;
    if (n >= 2) {
        dp2[0] = llabs(v[1] - v[0]);
    }

    for (int i = 1; i < n; ++i) {
        if (dp1[i] < 1e17) {
            dp1[i + 1] = min(dp1[i + 1], dp1[i] + llabs(v[i] - v[i - 1]));
        }
        if (i >= 2 && dp2[i - 2] < 1e17) {
            dp1[i + 1] = min(dp1[i + 1], dp2[i - 2] + llabs(v[i] - v[i - 2]));
        }

        if (i + 1 < n) {
	    int cs = llabs(v[i + 1] - v[i]);
            if (dp1[i] < 1e17) {
                dp2[i] = min(dp2[i],
                            dp1[i] + llabs(v[i + 1] - v[i - 1]) + cs);
            }
            if (i >= 2 && dp2[i - 2] < 1e17) {
                dp2[i] = min(dp2[i], dp2[i - 2] + llabs(v[i + 1] - v[i - 2]) +
                                       cs);
            }
        }
    }

    int ans = dp1[n];
    if (n >= 2) {
        ans = min(ans, dp2[n - 2]);
    }

    cout << ans << '\n';
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("e.in", "r", stdin);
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
