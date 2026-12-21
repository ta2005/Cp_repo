// CP Template{{{
#include <algorithm>
#include <bits/stdc++.h>
#include <cstdio>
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
    pii start;
    pii end;
    cin >> start.fi >> start.se;
    cin >> end.fi >> end.se;
    vector<pii> points;
    points.reserve(n + 1);
    points.pb(end);
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        points.pb({a, b});
    }
    map<pii, bool> visited;
    map<pii, int> dist;
    auto v_x = points;
    auto v_y = points;
    sort(all(v_x));
    sort(all(v_y), [](const pii &a, const pii &b) { return a.se < b.se; });
    set<int>vis_x;
    set<int>vis_y;
    queue<pii> q;
    q.push(start);
    dist[start] = 0;
    while (!q.empty()) {
        auto u = q.front();
        q.pop();
        auto it1 =
            lower_bound(all(v_x), u, [](pii x, pii y) { return x.fi < y.fi; });
        if (it1 != v_x.end()) {
	    if(vis_x.count(u.fi)==0){
		vis_x.insert(u.fi);
		for (auto i = it1; i != v_x.end(); i++) {
		    if (i->fi != u.fi)
			break;
		    if (dist.count(*i) != 0)
			continue;
		    q.push(*i);
		    dist[*i] = dist[u] + 1;
		}
	    }
        }
        auto it2 =
            lower_bound(all(v_y), u, [](pii x, pii y) { return x.se < y.se; });

        if (it2 != v_y.end()) {
	    if(vis_y.count(u.se)==0){
		vis_y.insert(u.se);
		for (auto i = it2; i != v_y.end(); i++) {
		    if (i->se != u.se)
			break;
		    if (dist.count(*i) != 0)
			continue;
		    q.push(*i);
		    dist[*i] = dist[u] + 1;
		}
	    }
        }
        // println("{}",q);
    }
    if (dist.count(end) == 0) {
        cout << -1 << endl;
    } else {
        cout << dist[end] - 1 << endl;
    }
    // ve
    // int start
    // two points are adjacent
    // if they have the same x or the same y
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("lasers.in", "r", stdin);
    freopen("lasers.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
