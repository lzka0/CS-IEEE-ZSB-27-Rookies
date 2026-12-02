#include <bits/stdc++.h>
#define el '\n'


using namespace std;
typedef long long ll;

void fast_io() {
    ios::sync_with_stdio(false);cin.tie(nullptr);
}



void solve() {
    ll n, t;
    cin >> n >> t;
    vector<ll> vec(n);
    ll mini = LLONG_MAX;
    for (ll i = 0; i < n; ++i) {
        cin >> vec[i];
        mini = min(mini, vec[i]);
    }

    ll lo = 1, hi = mini*t + 1, sum = 0;
    while (lo < hi) {
        ll mid = lo + (hi-lo)/2;
        for (const ll& s : vec) sum += mid/s;
        if (sum >= t) hi = mid;
        else lo = mid + 1;
        sum = 0;
    }
    cout << lo << el;

}
int main() {
    fast_io();
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#endif
    solve();
}
