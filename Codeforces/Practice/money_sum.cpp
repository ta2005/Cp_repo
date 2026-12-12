// CP Template{{{
#include <algorithm>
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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
	int n;
	cin>>n;
	vector<int>v(n);
	for(int i=0;i<n;i++){
	    cin>>v[i];
	}
	int s=ranges::fold_left(v,0,[](auto a,auto b){return a+b;});
	// dp[j][i]
	// sum i possible using subset of first j coins
	vector<vector<bool>>dp(n+1,vector<bool>(s+1));
	for(int i=1;i<=n;i++){
	    dp[i][v[i-1]]=true;
	    for(int j=0;j<(s+1);j++){
		dp[i][j]=dp[i][j]|dp[i-1][j];
		if((j-v[i-1])>=0){
		    dp[i][j]=(dp[i-1][j-v[i-1]])|dp[i][j];
		}
	    }
	}
	set<int>st;
	for(int i=0;i<(s+1);i++){
	    if(dp[n][i]){
		st.insert(i);
	    }
	}
	cout<<st.size()<<endl;
	for(auto i:st){
	    cout<<i<<endl;
	}
    }
    return 0;
}

// 4 4 2 5 2
