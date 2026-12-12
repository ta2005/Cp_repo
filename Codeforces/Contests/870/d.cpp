// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
template <typename T>
using ordered_set =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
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
#define debug(a)                                                               \
    for (auto &i : a)                                                          \
        cout << i << " ";                                                      \
    cout << endl;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return (a * b) / gcd(a, b); }
[[maybe_unused]] constexpr double EPS = numeric_limits<double>::epsilon();
using clk = chrono::high_resolution_clock;
// }}}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> v(n);
        vector<int> pre(n);
        vector<int> post(n);
	vector<int>pref(n+1,LONG_LONG_MIN);
	vector<int>suff(n+2,LONG_LONG_MIN);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
            pre[i] = v[i] + i;
            post[i] = v[i] - i;
        }
	for(int i=0;i<n;i++){
	    pref[i+1]=max(pref[i],pre[i]);
	}
	for(int i=n-1;i>=0;i--){
	    suff[i+1]=max(post[i],suff[i+2]);
	}
	int res{};
	for(int i=1;i<(n-1);i++){
	    int val=v[i]+pref[i]+suff[i+2];
	    res=max(res,val);
	}
        // println("pre={}\npost = {}\nv = {}\npref={}\nsuff={}", pre, post, v,pref,suff);
	cout<<res<<endl;
    }
    return 0;
}

// 4 5 5 1 4 2 3 4 1 1 1 1 6 9 8 7 6 5 4 7 100000000 1 100000000 1 100000000 1 100000000
//1 5 5 1 4 2 3
