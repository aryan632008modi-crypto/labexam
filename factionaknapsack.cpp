
#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

struct Item {
    int weight;
    int profit;
};

// Sort according to profit/weight ratio
bool cmp(Item a, Item b) {
    double r1 = (double)a.profit / a.weight;
    double r2 = (double)b.profit / b.weight;

    return r1 > r2;
}

double fractionalKnapsack(int capacity, vector<Item>& arr) {

    sort(arr.begin(), arr.end(), cmp);

    double totalProfit = 0.0;

    for (int i = 0; i < arr.size(); i++) {

        if (capacity == 0)
            break;

        if (arr[i].weight <= capacity) {

            capacity -= arr[i].weight;
            totalProfit += arr[i].profit;

        }
        else {

            double fraction = (double)capacity / arr[i].weight;

            totalProfit += arr[i].profit * fraction;

            capacity = 0;
            break;
        }
    }

    return totalProfit;
}

int main() {

    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    vector<Item> arr(n);

    cout << "Enter weight and profit:\n";

    for (int i = 0; i < n; i++) {
        cin >> arr[i].weight >> arr[i].profit;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    double ans = fractionalKnapsack(capacity, arr);

    cout << fixed << setprecision(2);
    cout << "Maximum Profit: " << ans << endl;

    return 0;
}


// 3
// 10 60
// 20 100
// 30 120
// 50

// Maximum Profit: 240.00