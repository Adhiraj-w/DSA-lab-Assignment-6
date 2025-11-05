#include <iostream>
using namespace std;

class Node {
public:
    char data;
    Node* next;
    Node* prev;
    Node(char val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

bool isPalindrome(Node* head) {
    if (!head) return true;
    Node* front = head;
    Node* back = head;
    while (back->next) {
        back = back->next;
    }
    
    while (front != back && front->prev != back) {
        if (front->data != back->data) return false;
        front = front->next;
        back = back->prev;
    }
    return true;
}

int main() {
    Node* head = new Node('E');
    head->next = new Node('V');
    head->next->prev = head;
    head->next->next = new Node('E');
    head->next->next->prev = head->next;
    
    cout << (isPalindrome(head) ? "True" : "False") << endl;
    return 0;
}