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

bool can_intersect(pii a,pii b){
    if(a.second<b.first)return false;
    return true;
}

pii interect(pii a,pii b){
    return {max(a.fi,b.fi),min(a.se,b.se)};
}

void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &x : v)
        cin >> x;
    ranges::sort(v);
    int l = 0;
    int r = 1e17;
    auto check = [&](int x) {
        // what does it mean that time i possible?
        // meaning each toy is done in at
        // most x seconds
        // meaning that the pattern used for
        // toy x is betwee a[i]-x,a[i]+x
        //
        vector<pii> time(n);
        for (int i = 0; i < n; i++) {
            time[i] = {max(1LL, v[i] - x), v[i] + x};
        }
	// since thable are sorted the ranges go >>>> 
	int nbr{1};
	pii prev=time[0];
	for(int i=1;i<n;i++){
	    if(!can_intersect(prev,time[i])){
		nbr++;
		prev=time[i];
	    }else{
		prev=interect(prev,time[i]);
	    }
	}
	// now the intersection 
	// the values of the patterns must interect at 
	// three or less poistion
        return nbr<=3;
    };
    while (l < r) {
        int mid = midpoint(l, r);
        if (check(mid)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    cout << l << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("wooden.in", "r", stdin);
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
