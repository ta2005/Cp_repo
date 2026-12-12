// CP Template{{{
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#include <format>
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


struct ch{
    // not best memory layout 
    char a;
    // thisis the index
    int b;
    bool operator < (const ch& o) const{
	if(this->a==o.a){
	    return this->b>o.b;
	}else{
	    return this->a<o.a;
	}
    }
};


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        vector<bool> used(n,false);
        vector<char> res(s.size());
	set<ch>st;
	for(int i=1;i<(int)s.size();i++){
	    if(s[i]<=s[0]){
		st.insert({s[i],i});
	    }
	}
	int nbr{};
	int last{LONG_LONG_MAX};
	for(auto take:st){
	    if(nbr>=k)break;;
	    if(take.b>last)continue;
	    last=min(last,take.b);
	    used[take.b]=true;
	    res[nbr]=take.a;
	    nbr++;
	}
	for(int i=0;i<n;i++){
	    if(!used[i]){
		res[nbr]=s[i];
		nbr++;
	    }
	}
	for(auto i:res){
	    cout<<i;
	}
	cout<<endl;
	// for(auto i:st){
	//     cout<<i.a<<' '<<i.b<<' ';
	// }
	// println("{}",st);
    }
    return 0;
}

// 6 4 1 dcba 5 1 acaba 4 2 acbd 6 2 cbdbca 4 0 dcba 4 4 cbda
