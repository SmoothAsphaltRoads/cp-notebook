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
// v- cost, w- weight, k - copies
void solve() {
  ll s, n;
  cin >> s >> n;
  vector<vector<pll>> item(s + 1);
  for (int i = 1; i <= n; i++) {
    ll v, w, k;
    cin >> v >> w >> k;
    item[w].pb({v, k});
  }
  vll dp(s + 1);
  for (int w = 1; w <= s; w++) {
    auto &a = item[w];
    sort(rall(a));
    ll r = s / w;
    for (auto [v, k] : a) {
      ll t = min(k, r);
      for (int i = 0; i < t; i++) {
        for (int j = s; j >= w; j--) {
          dp[j] = max(dp[j], dp[j - w] + v);
        }
      }
      r -= t;
      if (r == 0)
        break;
    }
  }
  cout << dp[s];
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
