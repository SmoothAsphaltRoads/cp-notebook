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
// const int MOD = 1e9 + 7;
const int MOD = 998244353;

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
  vll a(n), b(n), c(n + 1);
  for (ll &i : a)
    cin >> i;
  for (ll &i : b)
    cin >> i;
  c[0] = 1;
  for (int i = 0; i <= b[n - 1]; i++) {
    for (int j = 0; j < n; j++) {
      if (i >= a[j] && b[j] >= i) {
        c[j + 1] += c[j];
        c[j + 1] %= MOD;
      }
    }
  }
  cout << c[n];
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