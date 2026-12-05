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

    vector<int> z(n);
    for (int i = 0; i < n; i++) cin >> z[i];

    string res(n, ' ');

    char cur = 'a';
    int pos = 0;
    while (pos < n && cur <= 'z') {
        res[pos++] = cur++;
    }

    cur = 'A';
    while (pos < n && cur <= 'Z') {
        res[pos++] = cur++;
    }

    for (int i = 1; i < n; i++) {
        int req_len = z[i];
        for (int j = 0; j < req_len && i + j < n; j++) {
            res[i + j] = res[j];
        }
    }

    vector my_z(n, 0);
    for (int i = 1; i < n; i++) {
        while (my_z[i] + i < n && res[my_z[i]] == res[my_z[i] + i]) my_z[i]++;
    }

    bool is_bad = false;
    for (int i = 0; i < n; i++) {
        if (my_z[i] != z[i]) {
            is_bad = true;
            break;
        }
    }

    if (is_bad) {
        cout << '!' << '\n';
    } else {
        cout << res << '\n';
    }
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
