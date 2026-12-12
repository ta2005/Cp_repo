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

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    // cin >> t;
    while (t--) {
	int n;
	cin>>n;
	int sum=n*(n+1);
	constexpr int mod=1e9+7;
	if(sum%4!=0){
	    cout<<0;
	    continue;
	}
	int target=sum/4;
	// nbr of possible ways to achievetarget
	// with nbr of coins 
	// 1..n
	vector<vector<int>>dp(n+1,vector<int>(target+1));
	for(int i=1;i<(n+1);i++){
	    dp[i][i]++;
	    dp[i][i]%=mod;
	    for(int j=0;j<=target;j++){
		dp[i][j]+=dp[i-1][j];
		dp[i][j]%=mod;
		if((j-i)>=0){
		    dp[i][j]+=dp[i-1][j-i];
		    dp[i][j]%=mod;
		}
	    }
	}
	constexpr int inv=500000004;
	cout<<(dp[n][target]*inv)%mod;
	// println("{}",dp);
    }
    return 0;
}
