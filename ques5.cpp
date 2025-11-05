#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

bool isCircular(Node* head) {
    if (!head) return false;
    Node* temp = head;
    while (temp) {
        if (temp->next == head) return true;
        temp = temp->next;
    }
    return false;
}

int main() {
    Node* head = new Node(2);
    head->next = new Node(4);
    head->next->next = new Node(6);
    head->next->next->next = new Node(7);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = head;
    
    cout << (isCircular(head) ? "True" : "False") << endl;
    return 0;
}