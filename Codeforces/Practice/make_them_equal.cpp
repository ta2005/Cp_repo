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

vector<int> cost(1e3 + 1, 1e7);
vector<int> cost1(1e3 + 1, 1e7);
constexpr auto all_divisors(int num) {
    vector<int> ans{1};
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            ans.push_back(i);
            if (num / i != i)
                ans.push_back(num / i);
        }
    }
    ans.pb(num);
    return ans;
};

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> b(n);
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    vector<int> c(n);
    for (int i = 0; i < n; i++) {
        cin >> c[i];
    }
    vector<int> dp(k + 1);
    dp[0] = 0;
    for (int i = 0; i < n; i++) {
        // k is the max cost for the b
        for (int j = k; j >= 0; j--) {
            if ((j - cost[b[i]]) < 0)
                continue;
            dp[j] = max(dp[j], dp[j - cost[b[i]]] + c[i]);
        }
        // println("{}",dp);
    }

    cout << dp[k] << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    auto start = clk::now();
#endif
    int t = 1;
    cin >> t;

    cost[1] = 0;
    cost[2] = 1;
    for (int i = 2; i < (1e3 + 1); i++) {
        for (int j = 1; j <= i; j++) {
            int d = i / j;
            if ((d + i) <= 1e3) {
                cost[d + i] = min(cost[d + i], cost[i] + 1);
            }
        }
    }
    cost1[1]=0;
    cost1[2]=1;
    for(int i=2;i<(1e3+1);i++){
	auto div=all_divisors(i);
	for(auto d:div){
	    if((d+i)<=1e3){
		cost1[d+i]=min(cost1[d+i],cost1[i]+1);
	    }
	}
    }
    println("{}",views::zip(cost,cost1) | views::filter([](auto a){return get<0>(a)!=get<1>(a);}));
    while (t--) {
        // solve();
    }
#ifndef ONLINE_JUDGE
    auto end = clk::now();
    cout << chrono::duration_cast<chrono::milliseconds>(end - start).count()
         << " ms\n";
#endif
    return 0;
}
