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
vector<vi> dp;
void solve() {
  ll n, q;
  cin >> n >> q;    
  dp.resize(n + 1, vi(31));
  for (int i = 1; i <= n; i++) {
    cin >> dp[i][0];
  }
  for (int j = 1; j < 30; j++) {
    for (int i = 1; i <= n; i++) {
      dp[i][j] = dp[dp[i][j - 1]][j - 1];
    }
  }
  vll power(31, 2); power[0]=1;
  for (int i = 2; i <30; i++) {
    power[i] = power[i - 1] * 2;
  }
  while (q--) {
    ll x, k;
    cin >> x >> k;
    for (int i = 29; i >= 0; i--) {
      if (k >= power[i]) {
        k -= power[i];
        x = dp[x][i];
      }
    }
    cout << x << '\n';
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