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
//

constexpr int N = 5e5 + 5;
ll a[N], n;

#define lc (root << 1)
#define rc (root << 1 | 1)
#define md ((b + e) / 2)

struct seg {
    ll t[4 * N];

    void build(int root, int b, int e) {
        if (b == e) {
            t[root] = a[b];
            return;
        }

        build(lc, b, md);
        build(rc, md + 1, e);
        t[root] = min(t[lc], t[rc]);
    }

    void upd(int root, int b, int e, int i, ll p, vector<int> &out) {
        if (e < i || t[root] > p) return;

        if (b == e) {
            t[root] = LLONG_MAX;
            out.pb(b);
            return;
        }

        upd(lc, b, md, i, p, out);
        upd(rc, md + 1, e, i, p, out);
        t[root] = min(t[lc], t[rc]);
    }
} t;

void solve() {
    cin >> n;

    for (int i = 1; i <= n; i++) {
        int x, h;
        cin >> x >> h;
        a[i] = x + h;
    }

    t.build(1, 1, n);
    vector<int> curr = {1}, next;
    ll ans   = -1;
    for (ll d = 0; !curr.empty(); d++) {
        for (int i = 0; i < (int)curr.size(); i++) {
            t.upd(1, 1, n, curr[i], a[curr[i]], curr);
        }
        if (find(all(curr), n) != curr.end()) {
            ans = d;
            break;
        }
        for (int i = 0; i < (int)curr.size(); i++) {
            t.upd(1, 1, n, curr[i], a[curr[i]] + 1, next);
        }
	curr=next;
        next.clear();
    }
    cout << ans << endl;
    
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("f.in", "r", stdin);
    auto start = clk::now();
#endif
    int x = 1;
    cin >> x;
    while (x--) {
        solve();
    }
#ifndef ONLINE_JUDGE
    auto end = clk::now();
    cout << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
#endif
    return 0;
}

