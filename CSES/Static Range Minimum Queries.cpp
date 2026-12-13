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
const int MAXN = 2 * 1e5 + 1;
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
vll seg(4 * MAXN), a(MAXN);
void build(ll ind, ll l, ll r) {
  if (l == r) {
    seg[ind] = a[l];
    return;
  }
  ll mid = (l + r) / 2;
  build(2 * ind + 1, l, mid);
  build(2 * ind + 2, mid + 1, r);
  seg[ind] = min(seg[2 * ind + 1], seg[2 * ind + 2]);
}
ll query(ll ind, ll l, ll r, ll low, ll high) {
  if (r < low || high < l) {
    return LLONG_MAX;
  }
  if (l >= low && high >= r) {
    return seg[ind];
  }

  ll mid = (l + r) / 2;
  ll left = query(2 * ind + 1, l, mid, low, high);
  ll right = query(2 * ind + 2, mid + 1, r, low, high);
  return min(left, right);
}
void solve() {
  ll n, q;
  cin >> n >> q;
  for (int i = 0; i < n; i++) {
    cin >> a[i];
  }
  build(0, 0, n - 1);
  while (q--) {
    int x, y;
    cin >> x >> y;
    x--;
    y--;
    cout << query(0, 0, n - 1, x, y) << endl;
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
