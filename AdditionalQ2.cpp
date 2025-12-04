#include <iostream>
#include <unordered_set>
using namespace std;

bool pairWithSum(int arr[], int n, int target) {
    unordered_set<int> seen;

    for (int i = 0; i < n; i++) {
        int complement = target - arr[i];

        if (seen.find(complement) != seen.end()) {
            return true; // Pair found
        }

        seen.insert(arr[i]);
    }

    return false; // No pair found
}

int main() {
    int arr[] = {0, -1, 2, -3, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = -2;

    if (pairWithSum(arr, n, target))
        cout << "true";
    else
        cout << "false";

    return 0;
}
