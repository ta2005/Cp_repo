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

constexpr int mod=998244353;

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> adj(n);
    for (int i = 1; i < n; i++) {
        int a;
        cin >> a;
        --a;
        adj[a].pb(i);
    }
    vector<int> dist(n);
    // the nbr of children perdis
    map<int, int> m;
    m[0]=1;
    // res is the nbr of ways to reach node i
    vector<int> res(n);
    auto bfs = [&](int x) {
        queue<int> q;
        q.push(x);
        while (!q.empty()) {
            auto u = q.front();
            q.pop();
            if (u == 0) {
                for (auto node : adj[u]) {
		    dist[node]=dist[u]+1;
                    res[node] = 1;
		    q.push(node);
                }
                m[1] = adj[0].size();
            } else {
                for (auto node : adj[u]) {
		    dist[node] = dist[u] + 1;
                    res[node]=(m[dist[u]]%mod-res[u]%mod+mod)%mod;
		    m[dist[u]+1]+=res[node];
		    m[dist[u]+1]%=mod;
		    q.push(node);
                }
            }
        }
    };
    bfs(0);
    int acc{};
    for(auto i:res){
	acc+=i;
	acc%=mod;
    }
    acc++;
    acc%=mod;
    cout<<acc<<endl;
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
