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
namespace rg = std::ranges;
namespace rv = std::views;
#define debug(a)                                                               \
    for (auto &i : a)                                                          \
        cout << i << " ";                                                      \
    cout << endl;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return (a * b) / gcd(a, b); }
[[maybe_unused]] constexpr double EPS = numeric_limits<double>::epsilon();
using clk = chrono::high_resolution_clock;
// }}}

// this is the order of traversal of the nodes

map<int, int> pos;
// the min leaf in the pos table
map<int, int> mn;
map<int, int> mx;
// the nbr of leaf of a node
map<int, int> cnt;

void dfs(int node, int parent, vector<vector<int>> &adj) {
    if (node != 0 && adj[node].size() == 1) {
        mx[node] = pos[node];
        mn[node] = pos[node];
        cnt[node] = 1;
        return;
    }
    for (auto u : adj[node]) {
        if (u == parent)
            continue;
        dfs(u, node, adj);
        // println("{} {}",u,mx);
        mn[node] = min(mn[u], mn[node]);
        mx[node] = max(mx[u], mx[node]);
        cnt[node] += cnt[u];
        // after
        // println("{} {}",u,ch);
        // for each node i will need to get its childer
        // ok i get for each node its children now i neeed to figure out
        // the order of visiting the children
        // i need to check that for each
    }
    if ((mx[node] - mn[node] + 1) != cnt[node]) {
        cout << -1 << endl;
        exit(0);
    }
}
void out(int node, int parent, vector<vector<int>> &adj) {
    cout << node + 1 << ' ';
    for (auto u : adj[node]) {
        if (u == parent)
            continue;
        out(u, node, adj);
        cout << node + 1 << ' ';
        // println("{} {}",u,mx);
        // after
        // println("{} {}",u,ch);
        // for each node i will need to get its childer
        // ok i get for each node its children now i neeed to figure out
        // the order of visiting the children
        // i need to check that for each
    }
}

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> v(n);
    for (int i = 0; i < (n - 1); i++) {
        int a, b;
        cin >> a >> b;
        --a;
        --b;
        v[a].pb(b);
        v[b].pb(a);
    }
    vector<int> order;
    int nbr;
    while (cin >> nbr) {
        order.pb(nbr);
    }
    for (int i = 0; i < (int)(order.size()); i++) {
        pos[order[i] - 1] = i;
    }
    for (int i = 0; i < n; i++) {
        mn[i] = LONG_LONG_MAX;
        mx[i] = 0;
    }
    dfs(0, -1, v);
    for(auto& i:v){
	rg::sort(i,[](auto a,auto b){return mn[a]<mn[b];});
    }
    out(0, -1, v);
    // println("{}\n{}\n{}",mx,mn,cnt);
    // each node edge will be visisted twice
    // which is done by a normal dfs
    // so i need to check wheter the orderning makes sense or not
    // well for me to visite each vertex exactly twice
    // when i go to a tree i must visit all of its leafs and never return to
    // that subtree
    // I will first check wheter it is possible then construct the path
    // println("{}",v);
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("ant_on_the_tree.in", "r", stdin);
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
