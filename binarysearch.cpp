
#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int>& arr, int target) {

    int low = 0;
    int high = arr.size() - 1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        else if (arr[mid] < target) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {

    int n, target;

    cout << "Enter size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter sorted elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter target: ";
    cin >> target;

    int result = binarySearch(arr, target);

    if (result != -1) {
        cout << "Element found at index: " << result;
    }
    else {
        cout << "Element not found";
    }

    return 0;
}


// input  5
// 1 2 3 4 5
// 3

// Element found at index: 2