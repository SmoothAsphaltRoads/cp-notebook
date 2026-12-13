#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

const int INF = 1e9;
const ll LINF = 1e18;
const int MOD = 1e9 + 7;
// const int MOD = 998244353;

ll gcd(ll a, ll b) {
    return b ? gcd(b, a % b) : a;
}

ll lcm(ll a, ll b) {
    return a / gcd(a, b) * b;
}

ll binpow(ll a, ll b, ll mod = MOD) {
    ll res = 1;
    a %= mod;

    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }

    return res;
}
vector<string> v;
ll n,m;
void dfs (int r, int c){
    if (r<0 || r>=n || c<0 || c>=m) return;
    if (v[r][c]=='#'){
        return;
    }
    v[r][c]='#';
    dfs(r-1,c);
    dfs(r,c-1);
    dfs(r+1, c);
    dfs(r, c+1);
}
void solve() {
     cin>> n>> m;
    v.resize(n);
    for (int i=0; i<n; i++){
        cin>>v[i];
    }
    int a=0;
    for (int r=0; r<n; r++){
        for (int c=0; c<m; c++){
            if (v[r][c]=='.'){
                a++;
                dfs(r,c);
            }
        }
    }
    cout << a;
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