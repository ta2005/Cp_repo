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
    while (t--) {
        int n, k, mex, s, med;
        cin >> n >> k >> mex >> s >> med;
        vector<int> res(n);
        if (mex > n || mex == med) {
            cout << -1;
            return 0;
        }
        int pos = n / 2 - (1 - n % 2);
        if (mex > med) {
            res[pos] = med;
            int curr = med;
            int first{-1};
            int last{pos};
            // these nbrs need to be used
            for (int i = 1; i < med; i++) {
                first = i-1;
                res[i-1] = i;
                curr += i;
            }
            for (int i = med + 1; i < mex; i++) {
                res[pos + (i - med)] = i;
                curr += i;
                last = pos + (i - med);
            }
            s -= curr;
            for (int i = first + 1; i < pos; i++) {
                res[i] = 1;
                s--;
            }
            for (int i = last + 1; i < n; i++) {
                res[i] = mex + 1;
                s -= mex + 1;
            }
            //    int start=max(mex-1,pos+1);
            //           for (int i = start; i < n; i++) {
            //               res[i] = mex+1;
            // s-=mex+1;
            //    }
            for (int i = last + 1; i < n; i++) {
                int to_add = min(s, k);
                s -= to_add;
                res[i] += to_add;
            }
            for (int i = first + 1; i < pos; i++) {
                int to_add = min(s, med);
                s -= to_add;
                res[i] += to_add;
            }
            if (s != 0) {
                cout << -1;
                return 0;
            }
        } else {
            for (int i = 0; i < (mex - 1); i++) {
                res[i] = i + 1;
            }
            res[pos] = med;
            int curr = (mex) * (mex - 1) / 2 + med;
            s -= curr;
            for (int i = mex - 1; i < pos; i++) {
                res[i] = 1;
                s--;
            }
            for (int i = pos + 1; i < n; i++) {
                res[i] = med;
                s -= med;
            }
            for (int i = pos + 1; i < n; i++) {
                int to_add = min(s, k);
                s -= to_add;
                res[i] += to_add;
            }
            for (int i = mex - 1; i < pos; i++) {
                int to_add = min(s, med);
                s -= to_add;
                res[i] += to_add;
            }
            if (s != 0) {
                cout << -1;
                return 0;
            }
        }
        for (auto i : res) {
            cout << i << ' ';
        }
        cout << endl;
    }
    return 0;
}
