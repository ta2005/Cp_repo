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


vector<int>dp(3e5+7);
vector<int>sz(3e5+7);
void dfs(int p, int q,vector<vector<int>>&adj){
    sz[p]=1,dp[p]=0; int s=0;
    for (auto it : adj[p]) if (it!=q)
    {
        dfs(it,p,adj); s+=dp[it];
        sz[p]+=sz[it];
    }
    for (auto it : adj[p]) if (it!=q)
    {
        dp[p]=max(dp[p],s-dp[it]+sz[it]-1);
    }
}

void solve() {
    int n;
    cin>>n;
    vector<vector<int>>v(n);
    for(int i=0;i<(n-1);i++){
	int a,b;
	cin>>a>>b;
	--a;--b;
	v[a].pb(b);
	v[b].pb(a);
    }
    dfs(0,-1,v);
    cout<<dp[0]<<endl;
    // i is the op to be done now 
    // after i ops all nodes with height 
    // equal to i are infected 
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("infected_tree.in", "r", stdin);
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
