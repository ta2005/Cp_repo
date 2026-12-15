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


auto fac(long long n) {
    map<int,int>m;
    for (long long d = 2; d * d <= n; d++) {
        while (n % d == 0) {
	    m[d]++;
            n /= d;
        }
    }
    if (n > 1)
	m[n]++;
    return m;
}

void solve() {
    int a,b;
    cin>>a>>b;
    if(a==b){
	cout<<-1<<endl;
	return;
    }
    auto ma=fac(a);
    auto mb=fac(b);
    int res=LONG_LONG_MAX;
    for(auto i:ma){
	if(i.se==mb[i.fi])continue;
	int m=min(i.se,mb[i.fi]);
	m++;
	int acc{1};
	for(int j=0;j<m;j++){
	    acc*=i.fi;
	}
	res=min(res,acc);
    }
    for(auto i:mb){
	if(i.se==ma[i.fi])continue;
	int m=min(i.se,ma[i.fi]);
	m++;
	int acc{1};
	for(int j=0;j<m;j++){
	    acc*=i.fi;
	}
	res=min(res,acc);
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
