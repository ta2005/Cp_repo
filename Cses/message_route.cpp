// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <ranges>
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
    int n,m;
    cin>>n>>m;
    vector<vector<int>>adj(n);
    for(int i=0;i<m;i++){
	int a,b;
	cin>>a>>b;
	--a;--b;
	adj[a].pb(b);
	adj[b].pb(a);
    }
    vector<int>dist(n,-1);
    vector<int>prev(n,-1);
    auto bfs=[&](int x){
	queue<int>q;
	q.push(x);
	dist[x]=0;
	while(!q.empty()){
	    int u=q.front(); q.pop();
	    for(auto v:adj[u]){
		if(dist[v]!=-1)continue;
		q.push(v);
		dist[v]=dist[u]+1;
		prev[v]=u;
	    }
	}
    };
    bfs(0);
    if(dist[n-1]==-1){
	cout<<"IMPOSSIBLE";
    }else{
	vector<int>out;
	int curr=n-1;
	while(curr!=0){
	    out.pb(curr+1);
	    curr=prev[curr];
	}
	out.pb(curr+1);
	cout<<out.size()<<endl;
	for(auto i: out | views::reverse ){
	    cout<<i<<' ';
	}
	cout<<endl;
    }
    // println("{}\n{}",prev,dist);
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("message_route.in", "r", stdin);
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
