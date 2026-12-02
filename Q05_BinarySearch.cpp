#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int iterativeSearch(const vector<int>& a, int x, long long& comparisons) {
    int l = 0, r = (int)a.size() - 1;
    comparisons = 0;
    while (l <= r) {
        ++comparisons;
        int m = l + (r - l) / 2;
        if (a[m] == x) return m;
        if (a[m] < x) l = m + 1;
        else r = m - 1;
    }
    return -1;
}

int recursiveSearch(const vector<int>& a, int x, int l, int r, long long& comparisons) {
    if (l > r) return -1;
    ++comparisons;
    int m = l + (r - l) / 2;
    if (a[m] == x) return m;
    return a[m] < x ? recursiveSearch(a, x, m + 1, r, comparisons)
                    : recursiveSearch(a, x, l, m - 1, comparisons);
}

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    int x;
    cin >> x;
    long long ci = 0, cr = 0;
    int i = iterativeSearch(a, x, ci);
    int r = recursiveSearch(a, x, 0, n - 1, cr);
    cout << "iterative index=" << i << " comparisons=" << ci << '\n';
    cout << "recursive index=" << r << " comparisons=" << cr << '\n';
}
