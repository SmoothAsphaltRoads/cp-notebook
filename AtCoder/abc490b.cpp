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
        ll n;
        cin >> n;
        vll a(n), b(n);
        for (ll &i : a)
            cin >> i;
        for (ll &i : b)
            cin >> i;
        ll best = 0, c = 0;
        for (int i = 0; i < n; i++) {
            for (int i = 0; i < n; i++) {
                if (a[i] == b[i]) {
                    c++;
                }
            }
            best = max(c, best);
            c = 0;
            rotate(b.begin(), b.begin() + 1, b.end());
        }
        cout << best;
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