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

vector<ll> p;

struct Comparator {
    bool operator()(ll a, ll b) {
        if (p[a - 1] > p[b - 1]) {
            return true;
        }
        return false;
    }
};

void solve() {
    int n;
    cin >> n;
    p.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    vector<ll> index(n);
    for (int i = 0; i < n; i++) index[i] = i + 1;

    sort(index.begin(), index.end(), Comparator());

    ll prev = 1;
    ll total = 0;
    for (auto idx: index) {
        total += abs(idx - prev);
        prev = idx;
    }
    cout << total << '\n';
    p.clear();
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
