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

void printList(Node *head) {
    Node *curr=head;
if(curr==NULL)
cout<<"x";
   else{ 
   do{
        cout<<(curr->data)<<"->";
        curr=curr->next;
   }while(curr!=head);
    } 
cout<<endl;}

// my code which is a naive solution taking O(n) time complexity
/* Node *DelBeg(Node *head)
{
    if(head==NULL ){ return NULL;}
    if(head->next==head){ delete(head);return NULL;}
    Node *curr=head;
    while(curr->next!=head)
    {
        curr=curr->next;
    }
    curr->next = head->next;
    delete(head);
    return head->next;
}  */

//GFG O(1) time complexity efficient solution 
Node *DelBeg(Node * head){
    if(head==NULL){
        return NULL;    
    }
    if(head->next==head)
    {
        delete(head);
        return NULL;
    }
        head->data=head->next->data;
        Node *temp=head->next;
        head->next=head->next->next;
      //  delete(head->next); my mistake which led to understand why temp variable is used here
        delete(temp);
        return head;

}

int main() {
    cout << "Enter the total nodes in the Circular Linked List:";
    int n;
    cin >> n;
    Node *head=NULL;
    if(n>0){
    cout << "Enter Linked List \n";
    int t;
    cin >> t;
    head = new Node(t);
    Node *curr = head;
    for (int i = 0; i < n - 1; i++) {
        cin >> t;
        curr->next = new Node(t);
        curr = curr->next;
    }
    curr->next=head;
    }
    printList(head);
    head=DelBeg(head);
    cout<<"After deleting the head of the circular linked list:";
    printList(head);
    return 0;
}