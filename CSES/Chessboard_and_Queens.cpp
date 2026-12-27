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
vector<string> v(8);
vector<bool> d1(1, false), d2(15, false), c(8, false);
ll ans = 0;
void dfs(ll r) {
  if (r == 8) {
    ans++;
    return;
  }
  for (int i = 0; i < 8; i++) {
    if (v[r][i] == '*' or d1[r - i + 7] or d2[r + i] or c[i])
      continue;
    d1[r - i + 7] = d2[r + i] = c[i] = true;
    dfs(r + 1);
    d1[r - i + 7] = d2[r + i] = c[i] = false;
  }
}
void solve() {
  for (string &s : v)
    cin >> s;
  dfs(0);
  cout << ans << endl;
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