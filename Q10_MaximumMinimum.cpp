#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Result { int minimum, maximum; };
Result solve(const vector<int>& a, int l, int r, long long& comparisons) {
    if (l == r) return {a[l], a[l]};
    if (r == l + 1) {
        ++comparisons;
        return a[l] < a[r] ? Result{a[l], a[r]} : Result{a[r], a[l]};
    }
    int m = l + (r - l) / 2;
    Result x = solve(a, l, m, comparisons), y = solve(a, m + 1, r, comparisons);
    comparisons += 2;
    return {min(x.minimum, y.minimum), max(x.maximum, y.maximum)};
}
int main() {
    int n;
    cin >> n;
    if (n <= 0) return 0;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    long long comparisons = 0;
    Result r = solve(a, 0, n - 1, comparisons);
    cout << "minimum=" << r.minimum << " maximum=" << r.maximum
         << " comparisons=" << comparisons << '\n';
}
