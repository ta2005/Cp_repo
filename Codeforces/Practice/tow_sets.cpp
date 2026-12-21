// CP Template{{{
import std;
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

struct DSU {
    vector<int> p;
    vector<int> sz;
    int nbr{};
    DSU(int n) : p(n), sz(n, 1), nbr(n) {
        for (int i = 0; i < n; i++) {
            p[i] = i;
        }
    }
    int find(int x) {
        if (p[x] == x) {
            return x;
        } else {
            return p[x] = find(p[x]);
        }
    }
    auto unite(int a, int b) {
        int p_a = find(a);
        int p_b = find(b);
        if (p_a == p_b) {
            return;
        }
        int s_a = sz[p_a];
        int s_b = sz[p_b];
        if (s_a < s_b) {
            swap(p_a, p_b);
        }
        sz[p_a] += sz[p_b];
        p[p_b] = p_a;
        nbr--;
    }
};

void solve() {
    int n,a,b;
    cin>>n>>a>>b;
    vector<int>v(n);
    set<int>s;
    for(int i=0;i<n;i++){
	cin>>v[i];
	s.insert(v[i]);
    }
    // now we iterate over the list 
    // if a nbr has only one match we must pair him with hist
    // aka only one of a-x or b-x 
    // match it if exit

}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("tow_sets.in", "r", stdin);
    auto start = clk::now();
#endif
    int t = 1;
    // cin >> t;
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
