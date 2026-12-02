#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int divideCandidate(const vector<int>& a, int l, int r) {
    if (l == r) return a[l];
    int m = l + (r - l) / 2;
    int x = divideCandidate(a, l, m), y = divideCandidate(a, m + 1, r);
    if (x == y) return x;
    int cx = 0, cy = 0;
    for (int i = l; i <= r; ++i) cx += a[i] == x, cy += a[i] == y;
    return cx > cy ? x : y;
}
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    if (n == 0) return 0;
    int candidate = divideCandidate(a, 0, n - 1), count = 0;
    for (int x : a) count += x == candidate;
    if (count > n / 2) cout << "divide_and_conquer=" << candidate << '\n';
    else cout << "divide_and_conquer=none\n";
    sort(a.begin(), a.end());
    int best = 0, value = a[0];
    for (int i = 0; i < n;) {
        int j = i;
        while (j < n && a[j] == a[i]) ++j;
        if (j - i > best) best = j - i, value = a[i];
        i = j;
    }
    if (best > n / 2) cout << "counting=" << value << '\n';
    else cout << "counting=none\n";
}
