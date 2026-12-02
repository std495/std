#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void bubbleSort(vector<int> a, long long& comparisons, long long& swaps) {
    comparisons = swaps = 0;
    for (int i = 0; i < (int)a.size(); ++i) {
        bool changed = false;
        for (int j = 0; j + 1 < (int)a.size() - i; ++j) {
            ++comparisons;
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                ++swaps;
                changed = true;
            }
        }
        if (!changed) break;
    }
}

int main() {
    int maxN;
    cin >> maxN;
    for (int n = 1; n <= maxN; n *= 2) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) a[i] = n - i;
        long long comparisons, swaps;
        bubbleSort(a, comparisons, swaps);
        cout << "n=" << n << " comparisons=" << comparisons << " swaps=" << swaps << '\n';
        if (n > maxN / 2) break;
    }
}
