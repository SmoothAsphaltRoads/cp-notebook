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
#define int long long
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
vll seg,a;
const ll NEUTRAL=LLONG_MAX;
ll func (ll a, ll b){
    return min(a,b);
}
void build (int ind, int low, int high){
    if (low == high){
        seg[ind]=a[low];
        return;
    }
    ll mid = (low+high)/2;
    build (2*ind+1, low, mid);
    build (2*ind+2, mid+1, high);
    seg[ind]= func(seg[2*ind+1],seg[2*ind+2]);
}
ll query (int ind , int low , int high, int l, int r){
    if (r<low || l > high) return NEUTRAL;
    if (l<=low && r>=high){
        return seg[ind];
    }
    int mid = (low+high)/2;
    int left = query(2*ind +1,low, mid, l, r);
    int right = query(2*ind +2, mid +1, high, l , r);
    return func(left, right);
}
void update (int ind, int low, int high, int node, int val){
    if (low == high){
        seg[ind]=val; 
    return;
    }
    int mid = (low+high)/2;
    if (node<=mid){
        update(2*ind+1, low, mid, node,val);
    }
    else{
        update(2*ind+2, mid+1, high, node, val);
    }
    seg[ind]= func(seg[2*ind+1],seg[2*ind+2]);
}
void solve() {
    ll n,q; cin >> n >> q;
    seg.resize(4*n,0);
    a.resize(n,0);
    for (ll &i : a) cin >> i;  
    build (0,0,n-1);
    while(q--){
        ll t; cin >> t;
        if (t==1){
            ll k,u; cin >> k >> u;
            update (0,0,n-1, k-1 , u);
        }
        else{
            ll a,b; cin >> a >> b;
            cout << query(0,0,n-1,a-1, b-1) << endl;
        }
    }
}

signed main() {
    fastio;

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}

