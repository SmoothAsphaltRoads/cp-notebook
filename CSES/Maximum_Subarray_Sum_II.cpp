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
// 1 7 3 5 7
// 0 1 8 11 16 23
void solve() {
  ll n, a, b;
  cin >> n >> a >> b;
  vll v(n), p(n + 1);
  p[0] = 0;
  for (int i = 0; i < n; i++) {
    cin >> v[i];
    p[i + 1] = p[i] + v[i];
  }
  ll ans = LLONG_MIN;
  multiset<ll> s;
  for (int i = a; i <= n; i++) {
    s.insert(p[i - a]);
    if (i - b - 1 >= 0) {
      s.erase(s.find(p[i - b - 1]));
    }
    ans = max(ans, p[i] - *s.begin());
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
