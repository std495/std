#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Job { char id; int deadline; long long profit; };
int main() {
    int n;
    cin >> n;
    vector<Job> jobs(n);
    int slots = 0;
    for (Job& job : jobs) {
        cin >> job.id >> job.deadline >> job.profit;
        slots = max(slots, job.deadline);
    }
    sort(jobs.begin(), jobs.end(), [](const Job& a, const Job& b) {
        return a.profit > b.profit;
    });
    vector<char> schedule(slots, 0);
    long long totalProfit = 0;
    for (const Job& job : jobs)
        for (int t = min(slots, job.deadline) - 1; t >= 0; --t)
            if (!schedule[t]) {
                schedule[t] = job.id;
                totalProfit += job.profit;
                break;
            }
    cout << "profit=" << totalProfit << "\njobs=";
    for (char id : schedule) if (id) cout << id << ' ';
    cout << '\n';
}
