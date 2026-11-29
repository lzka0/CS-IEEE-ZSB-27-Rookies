#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

void solve() {
    ll n;
    cin >> n;
    vector<ll> vec(n);
    for (ll i = 0; i < n; ++i) {
        cin >> vec[i];
    }
    vector<ll> l(n+2), f(n+1);
    for (ll i = 0; i < n; ++i) {
        f[i+1] = gcd(f[i], vec[i]);
    }
    for (ll i = n-1; i >= 0; --i) {
        l[i] = gcd(l[i+1], vec[i]);
    }
    ll ans = 0;
    for (ll i = 0; i < n; ++i) {
        ans = max(gcd(f[i], l[i+1]), ans);
    }

    cout << ans;
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
