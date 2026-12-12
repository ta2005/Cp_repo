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
    cin >> t;
    while (t--) {
	string s;
	cin>>s;
	int m;
	cin>>m;
	string l,r;
	cin>>l>>r;
	int tot=1;
	for(int i=0;i<m;i++){
	    tot*=(r[i]-l[i]+1);
	}
	// dp[i][j] the nbr of subarry that are between l[1:i]
	// and r[1:i]
	//
	vector<int>dp(m+1);
	vector<set<char>>cont(m+1);
	dp[0]=1;
	for(int j=0;j<((int)s.size());j++){
	    for(int i=m;i>=1;i--){
		if( s[j]>=l[i-1] && s[j]<=r[i-1] && cont[i-1].count(s[j])==0){
		    if(dp[i-1]!=0){
			dp[i]+=(dp[i-1]);
			cont[i-1].insert(s[j]);
		    }
		}
	    }
	}
	int cnt{1};
	for(int i=0;i<m;i++){
	    // println("{}",i);
	    cnt*=cont[i].size();
	}
	cout<<(((tot-cnt)>0)?"YES":"NO")<<endl;
	// println("{}",cont);
	// return 0;
    }
    return 0;
}

// 5 88005553535123456 2 50 56 123412341234 3 111 444 1234 4 4321 4321 459 2 49 59 00010 2 10 11
