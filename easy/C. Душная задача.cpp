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


void solve() {
    int n;
    cin >> n;

    ll x;
    cin >> x;

    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    ll prev = INT64_MIN;
    vector<char> steps(n);

    bool flag = true;
    for (int i = 0; i < n; i++) {
        ll min_possible_option = INT64_MAX;

        if (a[i] >= prev) {
            if (min_possible_option > a[i]) {
                steps[i] = '-';
                min_possible_option = a[i];
            }
        }

        if (a[i] + x >= prev) {
            if (min_possible_option > a[i] + x) {
                steps[i] = '+';
                min_possible_option = a[i] + x;
            }
        }

        if (a[i] * x >= prev) {
            if (min_possible_option > a[i] * x) {
                steps[i] = '*';
                min_possible_option = a[i] * x;
            }
        }

        if (min_possible_option == INT64_MAX) {
            flag = false;
            break;
        }
        prev = min_possible_option;
    }

    if (not flag) {
        cout << -1 << '\n';
        return;
    }

    for (auto ch: steps) {
        cout << ch;
    }
    cout << '\n';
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
