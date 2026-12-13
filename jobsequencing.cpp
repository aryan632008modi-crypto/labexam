
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    char id;
    int deadline;
    int profit;
};

// Sort jobs in decreasing order of profit
bool cmp(Job a, Job b) {
    return a.profit > b.profit;
}

void jobSequencing(vector<Job>& jobs, int n) {

    // Sort jobs according to profit
    sort(jobs.begin(), jobs.end(), cmp);

    // Find maximum deadline
    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, jobs[i].deadline);
    }

    vector<int> slot(maxDeadline + 1, -1);

    int totalProfit = 0;
    int jobCount = 0;

    // Schedule jobs
    for (int i = 0; i < n; i++) {

        // Find latest available slot
        for (int j = jobs[i].deadline; j >= 1; j--) {

            if (slot[j] == -1) {

                slot[j] = i;
                totalProfit += jobs[i].profit;
                jobCount++;

                break;
            }
        }
    }

    cout << "\nScheduled Jobs: ";

    for (int i = 1; i <= maxDeadline; i++) {

        if (slot[i] != -1) {
            cout << jobs[slot[i]].id << " ";
        }
    }

    cout << "\nTotal Jobs: " << jobCount;
    cout << "\nMaximum Profit: " << totalProfit << endl;
}

int main() {

    int n;

    cout << "Enter number of jobs: ";
    cin >> n;

    vector<Job> jobs(n);

    cout << "Enter Job ID, Deadline and Profit:\n";

    for (int i = 0; i < n; i++) {
        cin >> jobs[i].id
            >> jobs[i].deadline
            >> jobs[i].profit;
    }

    jobSequencing(jobs, n);

    return 0;
}


// 5
// a 2 100
// b 1 19
// c 2 27
// d 1 25
// e 3 15

// Scheduled Jobs: c a e
// Total Jobs: 3
// Maximum Profit: 142

// 5
// a 2 100
// b 1 19
// c 2 27
// d 1 25
// e 3 15

// Scheduled Jobs: a b c d
// Total Jobs: 4
// Maximum Profit: 140