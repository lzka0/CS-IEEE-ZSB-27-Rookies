#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;


void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

void solve() {
    ll n, q;
    cin >> n >> q;
    vector<ll> vec(n);
    for (ll i = 0; i < n; ++i) {
        cin >> vec[i];
        vec[i] += (i) ? vec[i-1] : 0;
    }
    while (q--) {
        ll r, l;
        cin >> l >> r;
        cout << (vec[r-1] - (l > 1 ? vec[l-2] : 0)) << endl;
    }
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
