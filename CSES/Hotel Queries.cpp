#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define fastio                                                                 \
  ios::sync_with_stdio(false);                                                 \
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
    if (b & 1)
      res = res * a % mod;
    a = a * a % mod;
    b >>= 1;
  }

  return res;
}
ll n;
const int MAXN = 2 * 100000 + 5;
vll seg(4 * MAXN), a(MAXN);
void build(ll l = 1, ll r = n, ll node = 1) {
  if (l == r) {
    seg[node] = a[l];
    return;
  }
  int mid = (l + r) / 2;
  build(l, mid, 2 * node);
  build(mid + 1, r, 2 * node + 1);
  seg[node] = max(seg[2 * node], seg[2 * node + 1]);
}
void update(ll val, ll l = 1, ll r = n, ll node = 1) {
  if (l == r) {
    seg[node] -= val;
    cout << l << " ";
    return;
  }
  ll mid = (l + r) / 2;
  if (val <= seg[2 * node]) {
    update(val, l, mid, 2 * node);
  } else {
    update(val, mid + 1, r, node * 2 + 1);
  }
  seg[node] = max(seg[2 * node], seg[2 * node + 1]);
}
// we build a max segtree, and while updating, we check
// if first half can take (as it is earlier);

void solve() {
  ll q;
  cin >> n >> q;

  for (int i = 1; i <= n; i++)
    cin >> a[i];
  build();
  while (q--) {
    ll x;
    cin >> x;
    if (x > seg[1])
      cout << '0' << " ";
    else
      update(x);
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
