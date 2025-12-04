#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int firstNonRepeating(vector<int> &nums) {
    unordered_map<int, int> freq;

    // Count frequencies
    for (int n : nums)
        freq[n]++;

    // Find first element with frequency 1
    for (int n : nums)
        if (freq[n] == 1)
            return n;

    return -1;   // no non-repeating element
}

int main() {
    vector<int> nums = {4, 5, 1, 2, 0, 4};

    int result = firstNonRepeating(nums);

    if (result != -1)
        cout << result;
    else
        cout << "No non-repeating element";

    return 0;
}
