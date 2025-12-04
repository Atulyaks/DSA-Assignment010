#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    int A[] = {1, 2, 3, 4};
    int B[] = {3, 4, 5, 6};

    int n1 = sizeof(A) / sizeof(A[0]);
    int n2 = sizeof(B) / sizeof(B[0]);

    unordered_set<int> setA;
    
    // Insert elements of A into hash set
    for (int i = 0; i < n1; i++) {
        setA.insert(A[i]);
    }

    cout << "Common elements: ";

    // Check elements of B
    for (int i = 0; i < n2; i++) {
        if (setA.find(B[i]) != setA.end()) {
            cout << B[i] << " ";
        }
    }

    return 0;
}
