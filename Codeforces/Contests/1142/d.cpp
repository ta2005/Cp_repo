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
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    vector<bool> suff_has_l(n + 1, false);
    for (int i = n - 1; i >= 0; i--) {
        suff_has_l[i] = suff_has_l[i + 1] || (s[i] == 'l');
    }

    int count{};
    int ans = 0;

    for (int i = 0; i < n - 1; i++) {
        int w = (s[i] == 'w' ? 0 : 1);
        int l = (suff_has_l[i + 1] ? 0 : 1);
        int rest = k - w - l;

        if (rest >= 0) {
            int max_o = min(i, count + rest);
            if (max_o >= 1) {
                ans = max(ans, max_o + 2);
            }
        }

        if (s[i] == 'o') {
            count++;
        }
    }
    cout<<ans<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("d.in", "r", stdin);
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
