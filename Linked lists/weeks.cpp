#include <iostream>
using namespace std;
 struct Week{
    string days;
    Week * next;
 };
 int main(){
    Week * head = NULL;
    Week * first = new Week();
    first -> days = "Monday";
    first -> next = NULL;
    head = first;

    Week * second = new Week();
    second -> days = "Tuesday";
    second -> next = NULL;
    first -> next = second;

    Week * third = new Week();
    third -> days = "Wednesday";
    third -> next = NULL;
    second -> next = third;

    Week * forth = new Week();
    forth -> days = "Thursday";
    forth -> next = NULL;
    third -> next = forth;

    Week * fifth = new Week();
    fifth -> days = "Friday";
    fifth -> next = NULL;
    forth -> next = fifth;

    Week * sixth = new Week();
    sixth -> days = "Saturday";
    sixth -> next = NULL;
    fifth -> next = sixth;

    Week * seventh = new Week();
    seventh -> days = "Sunday";
    seventh -> next = NULL;
    sixth -> next = seventh;

    Week * temp = head;
    while(temp != NULL){
        cout<<temp -> days<<" \n";
        temp = temp -> next;
    }
    return 0;
}