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
#define endl '\n'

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
vll s, e, val;
vector<vll> adj;
vll a;
ll timer = 0;
vll ord;
void et(ll node = 1, ll p = 0) {
    s[node] = ++timer;
    a[s[node]] = val[node];
    ord[timer] = node;
    for (ll v : adj[node]) {
        if (v != p) {
            et(v, node);
        }
    }
    e[node] = timer;
}
vll seg;
const ll NEUTRAL = 0;
ll n;
ll func(ll a, ll b) { return a + b; }

void build(int ind, int low, int high) {
    if (low == high) {
        seg[ind] = a[low];
        return;
    }
    int mid = (low + high) / 2;
    build(2 * ind, low, mid);
    build(2 * ind + 1, mid + 1, high);
    seg[ind] = func(seg[2 * ind], seg[2 * ind + 1]);
}

ll query(int l, int r, int ind = 1, int low = 1, int high = n) {
    if (low >= l && high <= r) {
        return seg[ind];
    }
    if (low > r || high < l) {
        return NEUTRAL;
    }
    int mid = (low + high) / 2;
    ll left = query(l, r, 2 * ind, low, mid);
    ll right = query(l, r, 2 * ind + 1, mid + 1, high);
    return func(left, right);
}

void update(int node, ll val, int ind = 1, int low = 1, int high = n) {
    if (high == low) {
        seg[ind] = val;
        return;
    }
    int mid = (low + high) / 2;
    if (node <= mid) {
        update(node, val, 2 * ind, low, mid);
    } else {
        update(node, val, 2 * ind + 1, mid + 1, high);
    }
    seg[ind] = func(seg[2 * ind], seg[2 * ind + 1]);
}

void solve() {
    cin >> n;
    adj.resize(n + 1);
    s.resize(n + 1);
    e.resize(n + 1);
    a.resize(n + 1);
    val.resize(n + 1);
    seg.resize(4 * n + 5);
    ord.resize(n + 1);
    for (ll i = 1; i <= n; i++) {
        cin >> val[i];
    }
    for (ll i = 1; i < n; i++) {
        ll a, b;
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    et();
    vll ans(n + 1);
    map<ll, ll> last;
    for (int i = n; i > 0; i--) {
        ll c = a[i];
        if (last.count(c)) {
            update(last[c], 0);
        }
        update(i, 1);
        last[c] = i;
        ll u = ord[i];
        ans[u] = query(s[u], e[u]);
    }
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << " ";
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