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
// #define m1 cout << "-1\n";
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

const int N = 2e5 + 9;

vector<int> primes;
int v[N];
bool is_prime[N];
bool divided_by[N];
// use bitset<N> is_prime; to have O(N/64) memory complexity
// using bitset you can solve upto around N = 10^8 in 1s

/*
 * Function: sieve_v0
 * Parameters: None (uses global N)
 * Return: void
 * How it works: Marks multiples of each prime starting from i*i as non-prime.
 */
void sieve_v0() {
    for (int i = 2; i < N; i++) {
        is_prime[i] = true;
    }
    for (int i = 2; i * i < N; i++) {
        if (is_prime[i]) {
            for (int j = i * i; j < N; j += i) {
                is_prime[j] = false;
            }
        }
    }
    for (int i = 2; i < N; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
        }
    }
}

void solve() {
    // sieve_v0();
    int n;
    cin >> n;
    // vector<int> v(n);
    // map<int,int>v[i];
    for (int i = 0; i < n; i++) {
	int a;
	cin>>a;
	v[a]++;
    }
    int res = 1;
    // p must be less then vl
    for (auto p : primes) {
	int nbr{};
        for (auto &vl : v) {
            if (vl % p == 0) {
                nbr++;
            }
        }
        if (nbr < (n - 1))
            continue;
        int m = INT_MAX;
        int m1 = INT_MAX;
        for (auto &vl : v) {
            int div = 0;
            while (vl % p == 0) {
                vl /= p;
                div++;
            }
            if (div == 0)
                continue;
	    int tmp[3]={m,m1,div};
	    ranges::sort(tmp);
	    m=tmp[0];
	    m1=tmp[1];
        }
        if (nbr == (n - 1)) {
            for (int i = 0; i < m; i++) {
                res *= p;
            }
        } else {
            for (int i = 0; i < m1; i++) {
                res *= p;
            }
        }
    }
    cout << res << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
#ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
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
