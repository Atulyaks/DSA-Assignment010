#include <iostream>
#include <unordered_set>
using namespace std;

// ---------------- Binary Tree Node ----------------
struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

// ----------- Function to Check Duplicates -----------
bool checkDuplicates(Node* root, unordered_set<int>& seen) {
    if (root == NULL) 
        return false;

    // If value already exists → duplicate found
    if (seen.find(root->data) != seen.end()) {
        return true;
    }

    // Insert value
    seen.insert(root->data);

    // Recur for left and right subtree
    return checkDuplicates(root->left, seen) ||
           checkDuplicates(root->right, seen);
}

// Wrapper Function
bool containsDuplicates(Node* root) {
    unordered_set<int> seen;
    return checkDuplicates(root, seen);
}

// ----------------- MAIN PROGRAM -----------------
int main() {
    /* Example Tree:
             5
            / \
           3   7
          / \
         2   3   <-- duplicate value (3)
    */

    Node* root = new Node(5);
    root->left = new Node(3);
    root->right = new Node(7);
    root->left->left = new Node(2);
    root->left->right = new Node(3); // Duplicate

    if (containsDuplicates(root))
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
