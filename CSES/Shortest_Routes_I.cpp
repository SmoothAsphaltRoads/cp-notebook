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
    ll n, m;
    cin >> n >> m;
    vector<vector<pll>> adj (n+1, vector<pll>(n+1));
    for (int i=0; i<m; i++){
        int a,b,c;
        cin >> a >> b >> c;
        adj[a].pb({b,c});
    }
    set <pll> s;
    vll dist(n+1, LINF);
    ll start = 1;
    dist[start]=0;
    s.insert({dist[start], start});
    while (!s.empty()){
        auto [d,a] = *s.begin();
        s.erase(s.begin());
        for (auto [b,c] : adj[a]){
            if (dist[a]+c<dist[b]){
                s.erase({dist[b], b});
                dist[b] = dist[a]+c;
                s.insert({dist[a]+c, b});
            }
        }  
    }
    for(int i=0; i<n; i++){
        cout << dist[i+1] << " ";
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