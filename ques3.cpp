#include <iostream>
using namespace std;

class DoublyNode {
public:
    int data;
    DoublyNode* next;
    DoublyNode* prev;
    DoublyNode(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

class CircularNode {
public:
    int data;
    CircularNode* next;
    CircularNode(int val) {
        data = val;
        next = nullptr;
    }
};

int doublySize(DoublyNode* head) {
    int count = 0;
    DoublyNode* temp = head;
    while (temp) {
        count++;
        temp = temp->next;
    }
    return count;
}

int circularSize(CircularNode* head) {
    if (!head) return 0;
    int count = 0;
    CircularNode* temp = head;
    do {
        count++;
        temp = temp->next;
    } while (temp != head);
    return count;
}

int main() {
    DoublyNode* dll = new DoublyNode(1);
    dll->next = new DoublyNode(2);
    dll->next->prev = dll;
    dll->next->next = new DoublyNode(3);
    dll->next->next->prev = dll->next;
    
    CircularNode* cll = new CircularNode(1);
    cll->next = new CircularNode(2);
    cll->next->next = new CircularNode(3);
    cll->next->next->next = cll;
    
    cout << "Doubly List Size: " << doublySize(dll) << endl;
    cout << "Circular List Size: " << circularSize(cll) << endl;
    
    return 0;
}