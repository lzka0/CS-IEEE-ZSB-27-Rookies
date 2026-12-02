#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}

ll lines(const ll& v, const ll& k) {
    ll total = 0;
    ll val = v;
    while (val) {
        total += val;
        val /= k;
    }
    return total;
}

void solve() {
    ll n, k;
    cin >> n >> k;

    ll bsl = 0, bsr = n;
    while (bsl < bsr) {
        ll mid = bsl + (bsr - bsl)/2;
        if (lines(mid,k) >= n) {
            bsr = mid;
        }
        else
            bsl = mid + 1;
    }

    cout << bsl;
}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}

