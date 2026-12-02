#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void insertionSort(vector<int> a, long long& comparisons, long long& shifts) {
    comparisons = shifts = 0;
    for (int i = 1; i < (int)a.size(); ++i) {
        int key = a[i], j = i - 1;
        while (j >= 0) {
            ++comparisons;
            if (a[j] <= key) break;
            a[j + 1] = a[j--];
            ++shifts;
        }
        a[j + 1] = key;
    }
}

int main() {
    int n;
    cin >> n;
    if (n < 0) return 0;
    vector<int> best(n), average(n), worst(n);
    for (int i = 0; i < n; ++i) best[i] = i + 1;
    average = best;
    for (int i = 0; i < n; ++i) worst[i] = n - i;
    for (int i = 0; i + 1 < n; i += 2) swap(average[i], average[i + 1]);
    const char* names[] = {"best", "average", "worst"};
    vector<vector<int>> cases = {best, average, worst};
    for (int i = 0; i < 3; ++i) {
        long long comparisons, shifts;
        insertionSort(cases[i], comparisons, shifts);
        cout << names[i] << " comparisons=" << comparisons << " shifts=" << shifts << '\n';
    }
}
