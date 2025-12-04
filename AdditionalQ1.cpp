#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int mostFrequentLargest(vector<int> &arr) {
    unordered_map<int, int> freq;

    // Count frequency of each number
    for (int x : arr)
        freq[x]++;

    int maxFreq = 0;
    int result = -1;

    // Traverse hashmap to find answer
    for (auto &p : freq) {
        int num = p.first;
        int count = p.second;

        if (count > maxFreq) {
            maxFreq = count;
            result = num;
        }
        else if (count == maxFreq && num > result) {
            result = num;  // choose larger number in tie
        }
    }

    return result;
}

int main() {
    vector<int> arr = {1, 2, 2, 4, 1};

    cout << mostFrequentLargest(arr);

    return 0;
}
