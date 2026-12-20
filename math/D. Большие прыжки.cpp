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

bool matches(char ch, char another) {
    if (ch == 'R' || ch == 'L') {
        if (another == 'R' || another == 'L') {
            return true;
        }
    }


    if (ch == 'U' || ch == 'D') {
        if (another == 'U' || another == 'D') {
            return true;
        }
    }

    return false;
}

ll process_combo_vertical(const string &combo) {
    ll total = 0;
    ll current_points = 0;
    bool is_points_below = false;
    for (auto ch: combo) {
        if (ch == 'U') {
            if (!is_points_below) {
                total += current_points;
                is_points_below = true;
            }
        } else {
            if (is_points_below) {
                total += current_points;
                is_points_below = false;
            }
        }
        current_points++;
    }

    return total;
}

ll process_combo_horizontal(const string &combo) {
    ll total = 0;
    ll current_points = 0;
    bool is_points_right = false;
    for (auto ch: combo) {
        if (ch == 'R') {
            if (is_points_right) {
                total += current_points;
                is_points_right = false;
            }
        } else {
            if (!is_points_right) {
                total += current_points;
                is_points_right = true;
            }
        }
        current_points++;
    }

    return total;
}

void solve() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    vector<string> combos;
    string current(1, s[0]);
    for (int i = 1; i < n; i++) {
        if (matches(current.back(), s[i])) {
            current += s[i];
        } else {
            combos.push_back(current);
            current = string(1, s[i]);
        }
    }
    combos.push_back(current);

    ll res = 0;
    for (const string &combo: combos) {
        if (combo[0] == 'R' || combo[0] == 'L') {
            res += process_combo_horizontal(combo);
        } else {
            res += process_combo_vertical(combo);
        }
    }

    cout << res << '\n';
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
