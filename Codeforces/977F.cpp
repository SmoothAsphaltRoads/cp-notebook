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
  int n;
  cin >> n;
  map<ll, ll> dp;
  vi a(n);
  for (int &i : a)
    cin >> i;
  ll ans = 0, lst = 0;
  for (int i = 0; i < n; i++) {
    int x = a[i];
    dp[x] = dp[x - 1] + 1;
    if (dp[x] > ans) {
      ans = dp[x];
      lst = x;
    }
  }
  vi res;
  for (int i = n - 1; i >= 0; i--) {
    if (a[i] == lst) {
      res.pb(i + 1);
      --lst;
    }
  }
  reverse(all(res));
  cout << res.size() << endl;
  for (int s : res)
    cout << s << " ";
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