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


void solve() {
    int n;
    cin >> n;
    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    // I think i have the sol:
    // this is a functional dag where each node
    // has at most one succ
    // so we are guarenteed to have at most one
    // cycle
    // so we need to get the cycles and for
    // elements in the
    // these should have been a struct
    vector<int> state(n + 1);
    vector<int> len(n + 1,-1);
    vector<int> indx(n + 1,-1);
    vector<int> dist(n + 1,-1);
    int res{};
    // the nbr of cmp
    for (int i = 1; i <= n; i++) {
        if (state[i] == 0) {
            int nbr{};
            auto a = i;
            while (state[a] == 0) {
                state[a] = 1;
                a = v[a];
                nbr++;
            }
            if (state[a] == 1) {
		if(dist[a]!=-1){
		    int end=a;
		    a = i;
		    int d=nbr+dist[end];
		    while (a!=end) {
			indx[a]=indx[end];
			len[a]=len[end];
			dist[a]=d;
			d--;
			a = v[a];
		    }
		    continue;
		}
                state[a] = 2;
                int start = a;
                indx[a] = 0;
                int l{1};
		// the creation of the cycle
                while (v[a] != start) {
                    a = v[a];
                    state[a] = 2;
                    indx[a] = l;
                    l++;
                }
                len[start] = l;
		a=start;
                while (v[a] != start) {
                    a = v[a];
                    len[a] = l;
                }
		// handling the dangle
                int non = nbr - l;
                a = i;
                while (state[a] != 2) {
                    // they connnect to the first el of the chain
                    indx[a] = 0;
		    len[a]=l;
                    dist[a] = non;
                    non--;
                    a = v[a];
                }
            } else {
                auto end = a;
                a = i;
                while (state[a] != 2) {
                    // they connnect to the first el of the chain
                    indx[a] = indx[end];
		    len[a]=len[end];
                    dist[a] = nbr;
                    nbr--;
                    a = v[a];
                }
            }
        }
    }
    for(int i=1;i<=n;i++){
	if(dist[i]==-1)continue;
	res+=(dist[i]%len[i]);
    }
    // println("{}\n{}\n{}\n{}\n",state,len,indx,dist);
    cout<<res<<endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("moving_rooms.in", "r", stdin);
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
