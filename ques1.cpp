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

class DoublyLinkedList {
private:
    DoublyNode* head;
public:
    DoublyLinkedList() {
        head = nullptr;
    }

    void insertFirst(int val) {
        DoublyNode* newNode = new DoublyNode(val);
        if (!head) {
            head = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    void insertLast(int val) {
        DoublyNode* newNode = new DoublyNode(val);
        if (!head) {
            head = newNode;
            return;
        }
        DoublyNode* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }

    void insertAfter(int target, int val) {
        DoublyNode* temp = head;
        while (temp && temp->data != target) {
            temp = temp->next;
        }
        if (temp) {
            DoublyNode* newNode = new DoublyNode(val);
            newNode->next = temp->next;
            newNode->prev = temp;
            if (temp->next) {
                temp->next->prev = newNode;
            }
            temp->next = newNode;
        }
    }

    void insertBefore(int target, int val) {
        if (!head) return;
        if (head->data == target) {
            insertFirst(val);
            return;
        }
        DoublyNode* temp = head;
        while (temp && temp->data != target) {
            temp = temp->next;
        }
        if (temp) {
            DoublyNode* newNode = new DoublyNode(val);
            newNode->next = temp;
            newNode->prev = temp->prev;
            temp->prev->next = newNode;
            temp->prev = newNode;
        }
    }

    void deleteNode(int val) {
        if (!head) return;
        DoublyNode* temp = head;
        while (temp && temp->data != val) {
            temp = temp->next;
        }
        if (!temp) return;
        if (temp == head) {
            head = head->next;
            if (head) head->prev = nullptr;
            delete temp;
        } else {
            temp->prev->next = temp->next;
            if (temp->next) {
                temp->next->prev = temp->prev;
            }
            delete temp;
        }
    }

    bool search(int val) {
        DoublyNode* temp = head;
        while (temp) {
            if (temp->data == val) return true;
            temp = temp->next;
        }
        return false;
    }

    void display() {
        DoublyNode* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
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

class CircularLinkedList {
private:
    CircularNode* head;
public:
    CircularLinkedList() {
        head = nullptr;
    }

    void insertFirst(int val) {
        CircularNode* newNode = new CircularNode(val);
        if (!head) {
            head = newNode;
            head->next = head;
            return;
        }
        CircularNode* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }

    void insertLast(int val) {
        CircularNode* newNode = new CircularNode(val);
        if (!head) {
            head = newNode;
            head->next = head;
            return;
        }
        CircularNode* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }

    void insertAfter(int target, int val) {
        if (!head) return;
        CircularNode* temp = head;
        do {
            if (temp->data == target) {
                CircularNode* newNode = new CircularNode(val);
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }
            temp = temp->next;
        } while (temp != head);
    }

    void insertBefore(int target, int val) {
        if (!head) return;
        if (head->data == target) {
            insertFirst(val);
            return;
        }
        CircularNode* temp = head;
        do {
            if (temp->next->data == target) {
                CircularNode* newNode = new CircularNode(val);
                newNode->next = temp->next;
                temp->next = newNode;
                return;
            }
            temp = temp->next;
        } while (temp != head);
    }

    void deleteNode(int val) {
        if (!head) return;
        if (head->data == val && head->next == head) {
            delete head;
            head = nullptr;
            return;
        }
        CircularNode* temp = head;
        if (head->data == val) {
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = head->next;
            delete head;
            head = temp->next;
            return;
        }
        do {
            if (temp->next->data == val) {
                CircularNode* toDelete = temp->next;
                temp->next = temp->next->next;
                delete toDelete;
                return;
            }
            temp = temp->next;
        } while (temp != head);
    }

    bool search(int val) {
        if (!head) return false;
        CircularNode* temp = head;
        do {
            if (temp->data == val) return true;
            temp = temp->next;
        } while (temp != head);
        return false;
    }

    void display() {
        if (!head) return;
        CircularNode* temp = head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
};

int main() {
    DoublyLinkedList dll;
    CircularLinkedList cll;
    int choice, listType, value, target;
    
    do {
        cout << "1. Doubly Linked List\n2. Circular Linked List\n0. Exit\n";
        cin >> listType;
        if (listType == 0) break;
        
        do {
            cout << "1. Insert First\n2. Insert Last\n3. Insert After\n4. Insert Before\n";
            cout << "5. Delete Node\n6. Search\n7. Display\n0. Back\n";
            cin >> choice;
            
            switch(choice) {
                case 1:
                    cout << "Enter value: ";
                    cin >> value;
                    if (listType == 1) dll.insertFirst(value);
                    else cll.insertFirst(value);
                    break;
                case 2:
                    cout << "Enter value: ";
                    cin >> value;
                    if (listType == 1) dll.insertLast(value);
                    else cll.insertLast(value);
                    break;
                case 3:
                    cout << "Enter target and value: ";
                    cin >> target >> value;
                    if (listType == 1) dll.insertAfter(target, value);
                    else cll.insertAfter(target, value);
                    break;
                case 4:
                    cout << "Enter target and value: ";
                    cin >> target >> value;
                    if (listType == 1) dll.insertBefore(target, value);
                    else cll.insertBefore(target, value);
                    break;
                case 5:
                    cout << "Enter value to delete: ";
                    cin >> value;
                    if (listType == 1) dll.deleteNode(value);
                    else cll.deleteNode(value);
                    break;
                case 6:
                    cout << "Enter value to search: ";
                    cin >> value;
                    if (listType == 1) cout << (dll.search(value) ? "Found" : "Not Found") << endl;
                    else cout << (cll.search(value) ? "Found" : "Not Found") << endl;
                    break;
                case 7:
                    if (listType == 1) dll.display();
                    else cll.display();
                    break;
            }
        } while(choice != 0);
    } while(listType != 0);
    
    return 0;
}