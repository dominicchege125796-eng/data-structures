#include <iostream>
using namespace std;

// Array Operations
void insertArray(int arr[], int &n, int pos, int value) {
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = value;
    n++;
}

void removeArray(int arr[], int &n, int pos) {
    for (int i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    n--;
}

void displayArray(int arr[], int n) {
    cout << "Array contents: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

//  Stack Operations 
class Stack {
    int arr[100], top;
public:
    Stack() { top = -1; }
    void push(int x) {
        if(top < 99) arr[++top] = x;
        else cout << "Stack overflow!" << endl;
    }
    void pop() {
        if(top >= 0) top--;
        else cout << "Stack underflow!" << endl;
    }
    void display() {
        cout << "Stack contents: ";
        for(int i = top; i >= 0; i--) cout << arr[i] << " ";
        cout << endl;
    }
};

//  Queue Operations 
class Queue {
    int arr[100], front, rear;
public:
    Queue() { front = 0; rear = -1; }
    void enqueue(int x) {
        if(rear < 99) arr[++rear] = x;
        else cout << "Queue overflow!" << endl;
    }
    void dequeue() {
        if(front <= rear) front++;
        else cout << "Queue underflow!" << endl;
    }
    void display() {
        cout << "Queue contents: ";
        for(int i = front; i <= rear; i++) cout << arr[i] << " ";
        cout << endl;
    }
};

//  Main Program 
int main() {
    int choice;
    int arr[100], n = 0;
    Stack s;
    Queue q;

    cout << "Enter total number of packages: ";
    cin >> n;
    cout << "Enter package IDs: ";
    for(int i = 0; i < n; i++) cin >> arr[i];

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Array Operations\n";
        cout << "2. Stack Operations\n";
        cout << "3. Queue Operations\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int op;
                cout << "Array Ops: 1.Insert 2.Delete 3.Display\n";
                cin >> op;
                if(op == 1) {
                    int pos, val;
                    cout << "Enter position and value: ";
                    cin >> pos >> val;
                    insertArray(arr, n, pos, val);
                } else if(op == 2) {
                    int pos;
                    cout << "Enter position: ";
                    cin >> pos;
                    removeArray(arr, n, pos);
                } else if(op == 3) {
                    displayArray(arr, n);
                }
                break;
            }
            case 2: {
                int op;
                cout << "Stack Ops: 1.Push 2.Pop 3.Display\n";
                cin >> op;
                if(op == 1) {
                    int val;
                    cout << "Enter value: ";
                    cin >> val;
                    s.push(val);
                } else if(op == 2) {
                    s.pop();
                } else if(op == 3) {
                    s.display();
                }
                break;
            }
            case 3: {
                int op;
                cout << "Queue Ops: 1.Enqueue 2.Dequeue 3.Display\n";
                cin >> op;
                if(op == 1) {
                    int val;
                    cout << "Enter value: ";
                    cin >> val;
                    q.enqueue(val);
                } else if(op == 2) {
                    q.dequeue();
                } else if(op == 3) {
                    q.display();
                }
                break;
            }
            case 4:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while(choice != 4);

    return 0;
}