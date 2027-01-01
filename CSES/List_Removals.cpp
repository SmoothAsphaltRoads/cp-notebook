#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;
template <class T>
using oset =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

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

ll gcd(ll a, ll b) { return b ? gcd(b, a % b) : a; }

ll lcm(ll a, ll b) { return a / gcd(a, b) * b; }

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
vll seg;
const ll NEUTRAL = 0;
vll a;
ll n;
ll func(ll a, ll b) { return a + b; }

void build(int ind = 0, int low = 0, int high = n - 1) {
    if (low == high) {
        seg[ind] = a[low];
        return;
    }
    int mid = (low + high) / 2;
    build(2 * ind + 1, low, mid);
    build(2 * ind + 2, mid + 1, high);
    seg[ind] = func(seg[2 * ind + 1], seg[2 * ind + 2]);
}

ll query(int k, int ind = 0, int low = 0, int high = n - 1) {
    if (low == high) {
        return low;
    }
    int mid = (low + high) / 2;
    if (seg[2 * ind + 1] >= k) {
        ll left = query(k, 2 * ind + 1, low, mid);
        return left;
    } else {
        ll right = query(k - seg[2 * ind + 1], 2 * ind + 2, mid + 1, high);
        return right;
    }
}

void update(int node, ll val, int ind = 0, int low = 0, int high = n - 1) {
    if (high == low) {
        seg[ind] = val;
        return;
    }
    int mid = (low + high) / 2;
    if (node <= mid) {
        update(node, val, 2 * ind + 1, low, mid);
    } else {
        update(node, val, 2 * ind + 2, mid + 1, high);
    }
    seg[ind] = func(seg[2 * ind + 1], seg[2 * ind + 2]);
}

void solve() {
    cin >> n;
    a.resize(n, 1);
    seg.resize(4 * n + 5);
    vll b(n);
    for (ll &i : b)
        cin >> i;
    build();
    for (ll i = 0; i < n; i++) {
        ll p;
        cin >> p;
        ll ind = query(p);
        cout << b[ind] << " ";
        update(ind, 0);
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