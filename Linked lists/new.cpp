#include <iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
int main(){
    Node * head = NULL;
    Node * first = new Node();
    first -> data = 50;
    first -> next = NULL;
    head = first;
    Node * second = new Node();
    second -> data = 24;
    second -> next = NULL;
    first -> next = second;

    Node * third = new Node();
    third -> data = 34;
    third -> next = NULL;
    second -> next = third;

    Node * forth = new Node();
    forth -> data = 27;
    forth -> next = NULL;
    third -> next = forth;
    
    Node * fifth = new Node();
    fifth -> data = 44;
    fifth -> next = NULL;
    forth -> next = fifth;

    Node * sixth = new Node();
    sixth ->  data = 54;
    sixth -> next = NULL;
    fifth -> next = sixth;

    Node * seventh = new Node();
    seventh -> data = 65;
    seventh -> next = NULL;
    sixth -> next = seventh;


    Node * temp = head;
    while (temp != NULL){
        cout<<temp -> data<<" ";
        temp = temp -> next;

    }
    return 0;
}