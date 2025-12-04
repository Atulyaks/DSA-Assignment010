#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
    
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

bool hasLoop(Node* head) {
    unordered_set<Node*> visited;

    Node* temp = head;
    while (temp != nullptr) {
        // If current node already seen → loop exists
        if (visited.find(temp) != visited.end()) {
            return true;
        }
        visited.insert(temp);
        temp = temp->next;
    }
    return false;  // No loop
}

int main() {
    // Creating linked list: 1 → 2 → 3 → 4 → 2 (cycle)
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);

    // Creating loop: last node points to node 2
    head->next->next->next->next = head->next;

    if (hasLoop(head))
        cout << "true";
    else
        cout << "false";

    return 0;
}
