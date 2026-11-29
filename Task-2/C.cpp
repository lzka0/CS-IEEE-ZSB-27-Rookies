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
    vector<vector<ll>> cows(3, vector<ll>(n+1));
    for (ll i = 1; i <= n; ++i) {
        int j = 0;
        cin >> j;
        cows[j-1][i] = 1;
        cows[0][i] += cows[0][i-1];
        cows[1][i] += cows[1][i-1];
        cows[2][i] += cows[2][i-1];
    }

    while (q--) {
        ll l, r;
        cin >> l >> r;

        cout << cows[0][r] - cows[0][l-1] << ' ' << cows[1][r] - cows[1][l-1] << ' '
        << cows[2][r] - cows[2][l-1] << el;
    }
}
int main() {
    fast_io();
    freopen("bcount.in", "r", stdin); freopen("bcount.out", "w", stdout);
    solve();
}
