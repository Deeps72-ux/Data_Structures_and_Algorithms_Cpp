#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

//method - 1
/* Node *reverseLL(Node *head){
    
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node *rest_head=reverseLL(head->next);
    Node *rest_tail=head->next;
    rest_tail->next=head;
    head->next=NULL;

    return rest_head;

} */

//method-2
Node *reverseLL(Node *curr,Node *prev){
    if(curr==NULL)
    return prev;

    Node *temp = curr->next;
    curr->next = prev;
    return reverseLL(temp,curr);
    
}

void printList(Node *head) {

    Node *curr = head;
    while (curr != NULL) {
        cout << (curr->data) << "->";
        curr = curr->next;
    }
if(curr==NULL)
cout<<"x";
cout<<endl;}

int main() {
    cout << "Enter the total nodes in the Linked List:";
    int n;
    cin >> n;
    cout << "Enter Linked List \n";
    int t;
    cin >> t;
    Node *head = new Node(t);
    Node *curr = head;
    for (int i = 0; i < n - 1; i++) {
        cin >> t;
        curr->next = new Node(t);
        curr = curr->next;
    }
    printList(head);
    head=reverseLL(head,NULL);
    cout<<"After reversing the linked list:\n";
    printList(head);
    return 0;
}