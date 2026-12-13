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

void solve() {
  ll n, m;
  cin >> n >> m;
  vll a(n + 1);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  for (int i = n; i > 0; i--) {
    a[i] -= a[i - 1];
  }
  // 1 4 2 4 7
  // 1 3 -2 2 3
  while (m--) {
    ll l, r, x;
    cin >> l >> r >> x;
    l--;
    a[l] += x;
    a[r] -= x;
  }
  for (int i = 0; i < n; i++) {
    if (i > 0)
      a[i] += a[i - 1];
    cout << a[i] << " ";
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
