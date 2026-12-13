
#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int>& arr, int target) {

    int n = arr.size();

    for (int i = 0; i < n; i++) {

        if (arr[i] == target) {
            return i;
        }
    }

    return -1;
}

int main() {

    int n, target;

    cout << "Enter size: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter target: ";
    cin >> target;

    int result = linearSearch(arr, target);

    if (result != -1) {
        cout << "Element found at index: " << result;
    }
    else {
        cout << "Element not found";
    }

    return 0;
}

// 5
// 5 8 2 9 1
// // 9

// Element found at index: 3