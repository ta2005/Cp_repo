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
#define debug(a)                                                               \
    for (auto &i : a)                                                          \
        cout << i << " ";                                                      \
    cout << endl;
ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }
ll lcm(ll a, ll b) { return (a * b) / gcd(a, b); }
[[maybe_unused]] constexpr double EPS = numeric_limits<double>::epsilon();
using clk = chrono::high_resolution_clock;
// }}}

constexpr auto all_divisors(int num) {
    vector<int> ans{1};
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            ans.push_back(i);
            if (num / i != i)
                ans.push_back(num / i);
        }
    }
    return ans;
};
int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    auto start = clk::now();
#ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
#endif
    int t = 1;
    cin >> t;
    constexpr int mod = 1e5 + 1;
    vector<vector<int>> v(mod);
    for (int i = 1; i < mod; i++) {
        v[i] = all_divisors(i);
    }
    while (t--) {
        int n;
        cin >> n;
	vector<int>a(n+1);
	for(int i=1;i<=n;i++){
	    cin>>a[i];
	}

        vector<int> dp(n,1);
        for (int i = 1; i <= n; i++) {
	    int mx{};
	    for(auto j:v[i]){
		if(a[j]<a[i]) mx=max(mx,dp[j]);
	    }
	    dp[i]=mx+1;
        }
	cout<<ranges::max(dp)<<endl;
    }
    auto end = clk::now();
#ifndef ONLINE_JUDGE
    cout << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
#endif
    return 0;
}
