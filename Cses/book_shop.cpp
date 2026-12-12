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
// #define int long long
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
	int n,x;
	cin>>n>>x;
	vector<int>price(n);
	vector<int>page(n);
	for(int i=0;i<n;i++){
	    cin>>price[i];
	}
	for(int i=0;i<n;i++){
	    cin>>page[i];
	}
	// this is a brute force attempt 
	// for(int s=0;s<(1<<n);s++){
	//     int prices{};
	//     int page{};
	//     for(int i=0;i<n;i++){
	// 	if(s&(1<<i)){
	// 	    prices+=price[i];
	// 	    page+=pages[i];
	// 	}
	//     }
	//     if(prices>x)continue;
	//     println("state {:b}",s);
	//     println("price: {} pages:{}",prices,page);
	// }
	// I think i am starting to figure it out
	//
	// let dp[i] be the maximum nbr of pages printable
	// using a subset of the coins 1..i
	vector<vector<int>>dp(n+1,vector<int>(x+1));
	for(int i=1;i<=n;i++){
	    for(int j=1;j<=x;j++){
		dp[i][j]=dp[i-1][j];
		if(price[i-1] <= j){
		    dp[i][j]=max(dp[i][j],dp[i-1][j-price[i-1]]+page[i-1]);
		}
	    }
	}
	cout<<dp[n][x]<<endl;
    }
    return 0;
}
// 4 10 4 8 5 3 5 12 8 1
