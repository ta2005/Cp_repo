// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <ranges>
#include <tuple>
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


struct re{
    pii idx;
    char c;
};

void solve() {
    string s,t;
    cin>>s>>t;
    int n=s.size();
    int m=t.size();
    // dp[i][j] = the longest subsquence of
    // s[1..i] using t[1..j]
    // dp[i+1][j]
    vector<vector<pair<int,re>>>dp(n+1,vector<pair<int,re>>(m+1));
    for(int i=1;i<=n;i++){
	for(int j=1;j<=m;j++){
	    if(s[i-1]==t[j-1]){
		// we take j
		dp[i][j].fi=dp[i-1][j-1].fi+1;
		dp[i][j].se={{i-1,j-1},s[i-1]};
	    }else{
		// we don't take j
		dp[i][j].fi=max(dp[i-1][j].fi,dp[i][j-1].fi);
		if(dp[i-1][j].fi>dp[i][j-1].fi){
		    dp[i][j].se={{i-1,j},dp[i-1][j].se.c};
		}else{
		    dp[i][j].se={{i,j-1},dp[i][j-1].se.c};
		}
	    }
	}
    }
    vector<char>out;
    pii i={n,m};
    while(i.fi!=0 || i.se!=0){
	auto [x,a]=dp[i.fi][i.se];
	auto [p,c]=a;
	if(i.fi==(p.fi+1) && i.se==(p.se+1)){
	    out.pb(c);
	}
	i=p;
    }
    for(auto x:out|views::reverse){
	cout<<x;
    }
    cout<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("lcs.in", "r", stdin);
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
