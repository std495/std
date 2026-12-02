#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long comparisons;
unsigned int seedValue = 1234567;
int partition(vector<int>& a, int l, int r) {
    int pivot = a[r], i = l;
    for (int j = l; j < r; ++j) {
        ++comparisons;
        if (a[j] <= pivot) swap(a[i++], a[j]);
    }
    swap(a[i], a[r]);
    return i;
}
void quickSort(vector<int>& a, int l, int r, int strategy) {
    if (l >= r) return;
    int pivot = r;
    if (strategy == 1) pivot = l + (r - l) / 2;
    if (strategy == 2) {
        seedValue = seedValue * 1664525u + 1013904223u;
        pivot = l + seedValue % (r - l + 1);
    }
    swap(a[pivot], a[r]);
    int p = partition(a, l, r);
    quickSort(a, l, p - 1, strategy);
    quickSort(a, p + 1, r, strategy);
}
int main() {
    int n;
    cin >> n;
    vector<int> input(n);
    for (int& x : input) cin >> x;
    for (int strategy = 0; strategy < 3; ++strategy) {
        vector<int> a = input;
        comparisons = 0;
        seedValue = 1234567;
        quickSort(a, 0, n - 1, strategy);
        cout << (strategy == 0 ? "last" : strategy == 1 ? "middle" : "random")
             << " comparisons=" << comparisons << '\n';
    }
}
