#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

using ll = long long;
using pll = pair<ll, ll>;
using vll = vector<ll>;

template <typename T>
using os = tree<T, null_type, std::less<T>, rb_tree_tag,
                tree_order_statistics_node_update>;

#define fastio                                                                 \
    ios::sync_with_stdio(false);                                               \
    cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

ll binpow(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;

    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }

    return res;
}
vector<vll> par;
vector<vll> adj;
void solve() {
    ll n, q;
    cin >> n >> q;
    adj.resize(n + 1);
    par.resize(n + 1, vll(31, -1));
    for (int i = 2; i <= n; i++) {
        ll x;
        cin >> x;
        par[i][0] = x;
    }
    for (int j = 1; j < 31; j++) {
        for (int i = 1; i <= n; i++) {
            if (par[i][j - 1] != -1) {
                par[i][j] = par[par[i][j - 1]][j - 1];
            }
        }
    }
    while (q--) {
        ll x, k;
        cin >> x >> k;
        ll i = 0;
        while (k > 0 and x != -1) {
            if (k % 2 == 1) x = par[x][i];
            k /= 2;
            i++;
        }
        cout << x << endl;
    }
}

int main() {
    fastio;

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}