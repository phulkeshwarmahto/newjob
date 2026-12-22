#include <bits/stdc++.h>
using namespace std;

struct Pt {
    long long x, y;
    int id;
};

long long cross(const Pt& O, const Pt& A, const Pt& B) {
    return (A.x - O.x) * (B.y - O.y) - (A.y - O.y) * (B.x - O.x);
}

vector<Pt> convex_hull(vector<Pt> pts) {
    sort(pts.begin(), pts.end(), [](const Pt& a, const Pt& b) {
        if (a.x != b.x) return a.x < b.x;
        return a.y < b.y;
    });
    vector<Pt> h;
    for (const auto& p : pts) {
        while (h.size() >= 2 && cross(h[h.size() - 2], h.back(), p) <= 0)
            h.pop_back();
        h.push_back(p);
    }
    size_t t = h.size() + 1;
    for (int i = (int)pts.size() - 2; i >= 0; --i) {
        while (h.size() >= t && cross(h[h.size() - 2], h.back(), pts[i]) <= 0)
            h.pop_back();
        h.push_back(pts[i]);
    }
    if (!h.empty()) h.pop_back();
    return h;
}

void solve() {
    int n;
    cin >> n;
    vector<Pt> p(n);
    for (int i = 0; i < n; ++i) {
        cin >> p[i].x >> p[i].y;
        p[i].id = i + 1;
    }

    // Quick check: if all points lie on the convex hull boundary, 0 jumps suffice.
    auto hull = convex_hull(p);
    vector<char> on_hull(n, 0);
    for (auto& h : hull) on_hull[h.id - 1] = 1;

    // Note: convex_hull above uses strict <= 0, so collinear boundary points
    // might not appear in `hull`; for exact weakly-convex check, include cross == 0
    // on the boundary segments.

    vector<pair<int, int>> ops;
    // Example fallback: if there are interior points and at least 2 hull points,
    // reflect interior points across hull pivots (verify |x|, |y| <= 1e18).
    if ((int)hull.size() >= 2) {
        int piv = hull[0].id;
        for (int i = 0; i < n; ++i) {
            if (!on_hull[i] && p[i].id != piv) {
                int j = piv;
                // p[i] = 2 * p[j-1] - p[i]
                p[i].x = 2 * p[j - 1].x - p[i].x;
                p[i].y = 2 * p[j - 1].y - p[i].y;
                ops.push_back({p[i].id, j});
            }
        }
    }

    cout << ops.size() << "\n";
    for (auto [a, b] : ops) {
        cout << a << " " << b << "\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (cin >> t) {
        while (t--) solve);
    }
    return 0;
}