#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insertion at the beginning
void insert(int value){
    Node* newNode = new Node();
    newNode -> data = value;
    newNode -> next = head;
    head = newNode;
}

// Deletion from the beginning
void delet(){
    if(head == NULL){
        cout << "List is empty \n";
        return;
    }
    Node * temp = head;
    head = head -> next;
    delete temp;
}

// Display the list
void display(){
    if(head == NULL){
        cout << "list is empty \n";
        return;
    }
    Node* temp = head;
    while (temp != NULL){
        cout << temp -> data << " ";
        temp = temp -> next; // Added this line to prevent infinite loop
    }
    cout << "\n";
}

int main(){
    // Testing your functions
    insert(10);
    insert(20);
    insert(35);
    
    cout << "List after insertions: ";
    display(); // Should print: 35 20 10 

    delet();
    cout << "List after deleting one element: ";
    display(); // Should print: 20 10 

    return 0;
}
