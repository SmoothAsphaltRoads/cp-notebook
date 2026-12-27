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
  ll n;
  cin >> n;
  vll v(n);
  vll gr(n + 1);
  vll gl(n + 1);
  for (ll i = 0; i < n; i++) {
    cin >> v[i];
    gl[i + 1] = gcd(gl[i], v[i]);
  }
  gr[n - 1] = v[n - 1];
  for (ll i = n - 1; i >= 0; i--) {
    gr[i] = gcd(gr[i + 1], v[i]);
  }
  ll ans = 0;
  for (int i = 0; i < n; i++) {
    ans = max(gcd(gl[i], gr[i + 1]), ans);
  }
  cout << ans;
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