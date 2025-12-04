#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int nums[] = {2, 3, 2, 4, 3, 2};
    int n = sizeof(nums) / sizeof(nums[0]);

    unordered_map<int, int> freq;

    // Count frequencies
    for (int i = 0; i < n; i++) {
        freq[nums[i]]++;
    }

    // Print frequencies
    for (auto it : freq) {
        cout << it.first << " → " << it.second << " times" << endl;
    }

    return 0;
}
