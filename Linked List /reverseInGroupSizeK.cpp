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

/* // Recursive Solution
Node *ReverseKgroupwise(Node *head,int s){
    int count=0;

    Node *curr=head;
    Node *prev=NULL, *next=NULL;

    while(curr!=NULL && count<s){
    next=curr->next;
    curr->next=prev;
    prev=curr;
    curr=next;
    count++;
    }
    
    if(next!=NULL){
        Node *resthead=ReverseKgroupwise(next,s);
        head->next=resthead;
    }

    return prev;
}

*/


//iterative solution
Node *ReverseKgroupwise(Node *head,int s){
    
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
Node *head;
    int n;
    cout << "Enter the total nodes in the Linked List:";
    cin >> n;
if(n==0){
head=NULL;}
else{
    cout << "Enter Linked List \n";
    int t;
    cin >> t;
    head = new Node(t);
    Node *curr = head;
    for (int i = 0; i < n - 1; i++) {
        cin >> t;
        curr->next = new Node(t);
        curr = curr->next;
    } }
    printList(head);
    cout<<"Enter K : ";
    int k;
    cin>>k;
    head = ReverseKgroupwise(head,k);
    cout<<"After reversing in groups of K \n";
    printList(head);
    return 0;
}