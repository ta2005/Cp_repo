// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <unistd.h>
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
    // if the lca does not work then a multi source dfs
    // so this lca give tle
    int n,k;
    cin>>n>>k;
    queue<int>q;
    vector<int>min_dist(n,-1);
    for(int i=0;i<k;i++){
	int x;cin>>x;
	--x;
	q.push(x);
	min_dist[x]=0;
    }
    vector<vector<int>>adj(n);
    for(int i=0;i<(n-1);i++){
	int u,v;
	cin>>u>>v;
	--u;--v;
	adj[u].pb(v);
	adj[v].pb(u);
    }
    while(!q.empty()){
	int u=q.front();q.pop();
	for(auto i:adj[u]){
	    if(min_dist[i]!=-1)continue;
	    min_dist[i]=min_dist[u]+1;
	    q.push(i);
	}
    }
    q.push(0);
    int poss=false;
    vector<int>dist(n,-1);
    dist[0]=0;
    int blocked{};
    while(!poss && !q.empty()){
	int u=q.front();q.pop();
	for(auto i:adj[u]){
	    // already seen
	    if(dist[i]!=-1)continue;
	    dist[i]=dist[u]+1;
	    // could be reached nve
	    if(dist[i]>=min_dist[i]){
		blocked++;
		continue;
	    }
	    if(adj[i].size()==1){
		poss=true;
		break;
	    }
	    q.push(i);
	}
    }
    // this is an lca + pruning problems
    // the leaf chosen must have
    // for each fr :
    // int x =lca(fr,leaf)
    // dist(x,1)<dist(x,fr)
    // leafs that have a friend as a gradparnet 
    // are unreachble
    // possible friends
    if(!poss){
	cout<<blocked<<endl;
    }else{
	cout<<-1<<endl;
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("escape_the_maze.in", "r", stdin);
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
