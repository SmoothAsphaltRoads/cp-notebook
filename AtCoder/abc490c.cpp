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

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n + 1), dp(n + 1);
    for (ll i = 1; i <= n; i++)
        cin >> a[i];

    for (ll i = 1; i <= n; i++) {
        dp[i] = max(
            dp[i-1] + max(0LL, a[i] - a[i-1]),
            dp[max(0LL, i-k)] + a[i]
        );
    }

    cout << dp[n] << '\n';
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