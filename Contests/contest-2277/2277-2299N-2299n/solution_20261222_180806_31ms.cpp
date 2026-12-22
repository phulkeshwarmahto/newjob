#include <bits/stdc++.h>
using namespace std;

using i128 = __int128_t;

struct HullDeque {
    vector<long long> y;
    deque<int> dq;

    static i128 cross(long long x1, long long y1, long long x2, long long y2, long long x3, long long y3) {
        return (i128)(x2 - x1) * (y3 - y1) - (i128)(y2 - y1) * (x3 - x1);
    }

    void push_back(int idx, int min_idx) {
        while (!dq.empty() && dq.front() < min_idx) dq.pop_front();
        while (dq.size() >= 2) {
            int a = dq[dq.size() - 2];
            int b = dq[dq.size() - 1];
            if (cross(a, y[a], b, y[b], idx, y[idx]) <= 0) dq.pop_back();
            else break;
        }
        dq.push_back(idx);
    }

    void pop_front_expired(int min_idx) {
        while (!dq.empty() && dq.front() < min_idx) dq.pop_front();
    }

    // Evaluates m*(y[k] - y[l]) - (k - l)*(y[r] - y[l]) for a given k
    static i128 eval(int l, int r, int k, long long m, const vector<long long>& y) {
        return (i128)m * (y[k] - y[l]) - (i128)(k - l) * (y[r] - y[l]);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    long long c;
    if (!(cin >> n >> m >> c)) return 0;

    vector<long long> y(n);
    for (int i = 0; i < n; ++i) cin >> y[i];

    // Maintain upper hull of all points in [l, r] using a monotonic deque
    // For each span [i, i+m], ternary-search the deque for the maximum excess.
    HullDeque hd{y, {}};
    vector<long long> ans(n - m, 0);

    // Precompute prefix/suffix or sweep r from 0 to n-1
    // Note: for exact O(n) without ternary search, use the fact that the optimal k
    // on the upper hull is unimodal with respect to the chord slope.
    deque<int> dq;
    auto cross = [&](int a, int b, int d) -> i128 {
        return (i128)(b - a) * (y[d] - y[a]) - (i128)(y[b] - y[a]) * (d - a);
    };

    for (int r = 0; r < n; ++r) {
        while (!dq.empty() && dq.front() < r - m) dq.pop_front();
        while (dq.size() >= 2 && cross(dq[dq.size() - 2], dq.back(), r) <= 0) dq.pop_back();
        dq.push_back(r);

        if (r >= m) {
            int l = r - m;
            // Ternary search on dq for k maximizing m*(y[k]-y[l]) - (k-l)*(y[r]-y[l])
            int lo = 0, hi = (int)dq.size() - 1;
            auto val = [&](int pos) -> i128 {
                int k = dq[pos];
                return (i128)m * (y[k] - y[l]) - (i128)(k - l) * (y[r] - y[l]);
            };
            while (hi - lo > 3) {
                int m1 = lo + (hi - lo) / 3;
                int m2 = hi - (hi - lo) / 3;
                if (val(m1) < val(m2)) lo = m1;
                else hi = m2;
            }
            i128 best = 0;
            for (int pos = lo; pos <= hi; ++pos) {
                best = max(best, val(pos));
            }
            i128 res = best + (i128)m * c;
            if (res < 0) res = 0;
            ans[l] = (long long)res;
        }
    }

    for (long long v : ans) cout << v << "\n";
    return 0;
}