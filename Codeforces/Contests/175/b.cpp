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

void solve() {
    int n,x,k;
    cin>>n>>x>>k;
    string s;
    cin>>s;
    int nbr{};
    int start{-1};
    int pos=x;
    for(int i=0;i<n;i++){
	if(s[i]=='L'){
	    pos--;
	}else{
	    pos++;
	}
	if(pos==0){
	    nbr++;
	    start=i+1;
	    break;
	}
    }
    if(nbr==0){
	cout<<0<<endl;
	return;
    }
    // now he is at zero after start
    pos=0;
    int period=-1;
    for(int i=0;i<n;i++){
	if(s[i]=='L'){
	    pos--;
	}else{
	    pos++;
	}
	if(pos==0){
	    // nbr++;
	    // period is the nbr of move to reach 0
	    period=i+1;
	    break;
	}
    }
    int res;
    if(period!=-1){
	res=1+(k-start)/period;
    }else{
	res=1;
    }
    cout<<res<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("b.in", "r", stdin);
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
