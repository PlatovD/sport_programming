#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include<iostream>
#include<cmath>
#include<cstdlib>
#include<queue>
#include<deque>
#include<map>
#include<unordered_map>
#include<string>
#include<cstring>
#include<stack>
#include<vector>
#include <cstdint>
#include <set>
#include <algorithm>
#include <random>
#include <iomanip>
#include <assert.h>

#define ll long long
#define ld long double
// #define _DEBUG
using namespace std;

ll MOD = 1e9 + 7;

ll fast_pow(ll x, ll power) {
    ll res = 1;
    while (power > 0) {
        if (power & 1) res = res * x;
        x *= x;
        power >>= 1;
    }
    return res;
}

void solve() {
    ll k, j;
    cin >> k >> j;

    if (j % 2 != 0) {
        cout << 0 << '\n';
        return;
    }

    ll n = fast_pow(2, k) - 1;
    ll current_sum = n / 2;

    int l = 0;
    int r = n;
    while (r - l > 1) {
        int mid = (r + l) / 2;
        if (j - 1 == mid) {
            break;
        }
        if (j > mid) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
        current_sum /= 2;
    }

    cout << current_sum << '\n';
}

int main() {
#if defined _DEBUG
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif
    std::ios::sync_with_stdio(false);
    cout << fixed << setprecision(10);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}
