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

int res{};

void dfs(int u,int p,const vector<vector<int>>&adj,vector<int>&sz){
    sz[u]=1;
    for(auto v:adj[u]){
	if(v==p)continue;
	dfs(v,u,adj,sz);
	sz[u]+=sz[v];
    }
}

void calc(int u,int p,const vector<vector<int>>&adj,const vector<int>&sz){
    if(adj[u].size()==1)return;
    if(adj[u].size()==2){
	vector<int>iter;
	for(auto v:adj[u]){
	    if(v==p)continue;
	    iter.pb(v);
	}
	res+=(sz[iter[0]]-1);
	return ;
    }
    vector<int>iter;
    for(auto v:adj[u]){
	if(v==p)continue;
	iter.pb(v);
    }
    if(sz[iter[0]]>sz[iter[1]]){
	res+=(sz[iter[0]]-1);
	calc(iter[1],u,adj,sz);
    }else{
	res+=(sz[iter[1]]-1);
	calc(iter[0],u,adj,sz);
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
	res=0;
	int n;
	cin>>n;
	vector<vector<int>>v(n);
	for(int i=0;i<(n-1);i++){
	    int a,b;
	    cin>>a;
	    cin>>b;
	    --a;
	    --b;
	    v[a].pb(b);
	    v[b].pb(a);
	}
	v[0].pb(-1);
	vector<int>sz(n);
	dfs(0,-1,v,sz);
	// println("{}",sz);
	calc(0,-1,v,sz);
	cout<<res<<endl;
    }
    return 0;
}
// 1 7 1 2 1 5 2 3 2 4 5 6 5 7
//1 15 1 2 2 3 3 4 4 5 4 6 3 7 2 8 1 9 9 10 9 11 10 12 10 13 11 14 11 15
// 5 1 4 1 5 4 2 3 5
