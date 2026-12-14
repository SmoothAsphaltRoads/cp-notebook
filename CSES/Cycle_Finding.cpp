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

void solve() {
    ll n, m; cin >> n >> m; 
    vector<tuple<ll,ll,ll>> v;
    for (int i=0; i<m; i++){
        ll a,b,c; cin >> a >> b >> c;
        v.eb(a,b,c);
    }
    vll d(n+1, 0),par(n+1, -1); ll x = -1;
    for (int i = 1; i<= n; i++){
        x=-1;
        for (auto e : v){
            auto [a,b,c] = e;
            if (d[b] > d[a]+c){
                d[b] = d[a]+c;
                par[b] = a;
                x = b;
            }
        }
    }
    if (x==-1) {
        cout << "NO"; return;
    }
    for (int  i =1 ; i <= n; i++){
        x = par[x];
    }
    cout << "YES" << '\n';
    vll c ; 
    ll cur = x;
    do{
        c.pb(cur);
        cur = par[cur];   
    } while (cur!=x);
    c.pb(x);
    reverse(all(c));
    for ( auto i : c) cout << i << " ";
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