#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;
    Node(int x) {
        data = x;
        next = NULL;
        prev=NULL;
    }
};

void RevDLL(Node *head)
{
    if(head==NULL) return ;
    if(head->next==NULL) return;

    Node *curr=head;

    while(curr!=NULL){
        Node *temp=curr->next;
        curr->next=curr->prev;
        curr->prev=temp;
      //  if(temp == NULL) *head=*curr; Absolute beauty to analyse why this line leads to an infinite loop ! as this line erases the previous head,making the head loop back on itself 
        curr=temp;
    }

    /* 
    Node *reverse(Node *head){
    Node *temp=NULL;
    Node *curr=head;
    while(curr!=NULL){
        temp=curr->prev;
        curr->prev=curr->next;
        curr->next=temp;
        curr=curr->prev;
    }
    if(temp!=NULL)head=temp->prev;
    return head;
}
 */
    
}

void printList(Node *head) {
    Node *curr = head;
    Node *curr2;
    while (curr != NULL) {
        if(curr->next == NULL)
         curr2=curr;
        cout << (curr->data) << "->";
        curr = curr->next;
    }
if(curr==NULL)
cout<<"x \n";

    while (curr2 != NULL) {
        cout << (curr2->data) << "->";
        curr2 = curr2->prev;
    }
if(curr2==NULL)
cout<<"x \n";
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
        curr->next->prev=curr;
        curr = curr->next;
    }
    printList(head);
    RevDLL(head);
    printList(head);
    return 0;
}