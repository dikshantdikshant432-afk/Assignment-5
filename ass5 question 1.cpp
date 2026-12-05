#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class LinkedList {
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    // (a) Insertion at beginning
    void insertBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }

    // (b) Insertion at end
    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    // (c) Insertion before a specific node
    void insertBefore(int target, int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        if (head->data == target) {
            insertBeginning(value);
            return;
        }

        Node* temp = head;

        while (temp->next != NULL &&
               temp->next->data != target)
            temp = temp->next;

        if (temp->next == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // (c) Insertion after a specific node
    void insertAfter(int target, int value) {
        Node* temp = head;

        while (temp != NULL && temp->data != target)
            temp = temp->next;

        if (temp == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // (d) Deletion from beginning
    void deleteBeginning() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // (e) Deletion from end
    void deleteEnd() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        if (head->next == NULL) {
            delete head;
            head = NULL;
            return;
        }

        Node* temp = head;

        while (temp->next->next != NULL)
            temp = temp->next;

        delete temp->next;
        temp->next = NULL;
    }

    // (f) Deletion of a specific node
    void deleteSpecific(int value) {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        if (head->data == value) {
            deleteBeginning();
            return;
        }

        Node* temp = head;

        while (temp->next != NULL &&
               temp->next->data != value)
            temp = temp->next;

        if (temp->next == NULL) {
            cout << "Node not found\n";
            return;
        }

        Node* del = temp->next;
        temp->next = del->next;
        delete del;
    }

    // (g) Search for a node
    void search(int value) {
        Node* temp = head;
        int position = 1;

        while (temp != NULL) {
            if (temp->data == value) {
                cout << "Node found at position: "
                     << position << endl;
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << "Node not found\n";
    }

    // (h) Display all nodes
    void display() {
        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    ~LinkedList() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    LinkedList list;
    int choice, value, target;

    do {
        cout << "\n--- SINGLY LINKED LIST MENU ---\n";
        cout << "1. Insert at beginning\n";
        cout << "2. Insert at end\n";
        cout << "3. Insert before a node\n";
        cout << "4. Insert after a node\n";
        cout << "5. Delete from beginning\n";
        cout << "6. Delete from end\n";
        cout << "7. Delete specific node\n";
        cout << "8. Search a node\n";
        cout << "9. Display\n";
        cout << "10. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                list.insertBeginning(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                list.insertEnd(value);
                break;

            case 3:
                cout << "Enter target node: ";
                cin >> target;
                cout << "Enter new value: ";
                cin >> value;
                list.insertBefore(target, value);
                break;

            case 4:
                cout << "Enter target node: ";
                cin >> target;
                cout << "Enter new value: ";
                cin >> value;
                list.insertAfter(target, value);
                break;

            case 5:
                list.deleteBeginning();
                break;

            case 6:
                list.deleteEnd();
                break;

            case 7:
                cout << "Enter value to delete: ";
                cin >> value;
                list.deleteSpecific(value);
                break;

            case 8:
                cout << "Enter value to search: ";
                cin >> value;
                list.search(value);
                break;

            case 9:
                list.display();
                break;

            case 10:
                cout << "Exiting program\n";
                break;

            default:
                cout << "Invalid choice\n";
        }

    } while (choice != 10);

    return 0;
}
