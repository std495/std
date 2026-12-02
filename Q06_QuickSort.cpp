#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long comparisons;
int partition(vector<int>& a, int l, int r) {
    int pivot = a[r], i = l;
    for (int j = l; j < r; ++j) {
        ++comparisons;
        if (a[j] <= pivot) swap(a[i++], a[j]);
    }
    swap(a[i], a[r]);
    return i;
}
void quickSort(vector<int>& a, int l, int r) {
    if (l >= r) return;
    int p = partition(a, l, r);
    quickSort(a, l, p - 1);
    quickSort(a, p + 1, r);
}
int main() {
    int n;
    cin >> n;
    if (n < 0 || n > 20000) return 0;
    vector<int> sorted(n), reversed(n), randomOrder(n);
    for (int i = 0; i < n; ++i) sorted[i] = i + 1, reversed[i] = n - i;
    randomOrder = sorted;
    for (int i = 0; i + 1 < n; i += 2) swap(randomOrder[i], randomOrder[i + 1]);
    const char* names[] = {"sorted", "reversed", "random"};
    vector<vector<int>> cases = {sorted, reversed, randomOrder};
    for (int i = 0; i < 3; ++i) {
        comparisons = 0;
        quickSort(cases[i], 0, n - 1);
        cout << names[i] << " comparisons=" << comparisons << '\n';
    }
}
