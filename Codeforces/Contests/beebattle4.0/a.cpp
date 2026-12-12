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


constexpr int mod = 1e9 + 7;

int power(int base, int exp) {
  int res = 1;
  base %= mod;
  while (exp > 0) {
    if (exp % 2 == 1)
      res = (res * base) % mod;
    base = (base * base) % mod;
    exp /= 2;
  }
  return res;
}

int modInverse(int n) { return power(n, mod - 2); }


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t = 1;
    cin >> t;
    int N=1e6;
    vector<int> fact(N + 1, 1), invFact(N + 1, 1);
    for (int i = 1; i <= N; i++) {
      fact[i] = (fact[i - 1] * i) % mod;
    }
    invFact[N] = modInverse(fact[N]);
    for (int i = N - 1; i >= 0; i--) {
      invFact[i] = (invFact[i + 1] * (i + 1)) % mod;
    }

    auto nCr = [&](int n_val, int r_val) -> int {
      if (r_val < 0 || r_val > n_val)
        return 0;
      return (((fact[n_val] * invFact[r_val]) % mod) * invFact[n_val - r_val]) %
             mod;
    };
    while (t--) {
	int n,p,k;
	cin>>n>>p>>k;
	cout<<((2*nCr(n-1,k))%mod)<<endl;
    }
    return 0;
}
