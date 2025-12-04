#include <iostream>
#include <unordered_map>
using namespace std;

bool areArraysEqual(int a[], int b[], int n) {
    unordered_map<int, int> freq;

    // Count frequency of elements in array a
    for (int i = 0; i < n; i++) {
        freq[a[i]]++;
    }

    // Decrease frequency using elements from array b
    for (int i = 0; i < n; i++) {
        freq[b[i]]--;
    }

    // Check if all frequency values became zero
    for (auto &p : freq) {
        if (p.second != 0)
            return false;
    }

    return true;
}

int main() {
    int a[] = {1, 2, 3, 4};
    int b[] = {4, 3, 2, 1};
    int n = sizeof(a) / sizeof(a[0]);

    if (areArraysEqual(a, b, n))
        cout << "Arrays are Equal";
    else
        cout << "Arrays are NOT Equal";

    return 0;
}
