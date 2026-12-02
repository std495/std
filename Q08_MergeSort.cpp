#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long comparisons;
void mergeSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    vector<int> temp;
    int i = l, j = m + 1;
    while (i <= m && j <= r) {
        ++comparisons;
        if (a[i] <= a[j]) temp.push_back(a[i++]);
        else temp.push_back(a[j++]);
    }
    while (i <= m) temp.push_back(a[i++]);
    while (j <= r) temp.push_back(a[j++]);
    copy(temp.begin(), temp.end(), a.begin() + l);
}
int main() {
    int maxN;
    cin >> maxN;
    for (int n = 1; n <= maxN; n *= 2) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) a[i] = n - i;
        comparisons = 0;
        mergeSort(a, 0, n - 1);
        cout << "n=" << n << " comparisons=" << comparisons << '\n';
        if (n > maxN / 2) break;
    }
}
