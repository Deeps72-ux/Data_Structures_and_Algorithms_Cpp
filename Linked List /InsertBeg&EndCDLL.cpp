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

Node* InsertBeg(Node *head,int x){
    Node* temp=new Node(x);
    if(head==NULL)
    {
        temp.prev=temp;
        temp.next=temp;
        return temp;
    }
    temp->next=head;
    temp->prev=head->prev;
    head->prev->next=temp;
    head->prev=temp;
    return temp;
}

Node* InsertEnd(Node *head,int x){
    Node* temp=new Node(x);
    if(head==NULL)
    {
        temp.prev=temp;
        temp.next=temp;
        return temp;
    }
    temp->next=head;
    temp->prev=head->prev;
    head->prev->next=temp;
    head->prev=temp;
    return head;
}

void printList(Node *head) {

    Node *curr = head;
   if(head==NULL)
  cout<<"x";

    cout << (curr->data) << "<->";
    curr = curr->next;

    while (curr != head) {
        cout << (curr->data) << "<->";
        curr = curr->next;
    }
cout<<endl;}

int main() {
    cout << "Enter the total nodes in the circular doubly Linked List:";
    int n;
    cin >> n;
    Node *head;
    if(n==0) head=NULL;
    else{ 
    cout << "Enter Linked List \n";
    int t;
    cin >> t;
    head = new Node(t);
    Node *curr = head;
    for (int i = 0; i < n - 1; i++) {
        cin >> t;
        curr->next = new Node(t);
        curr->next->prev=curr;
        curr = curr->next;
    }
    curr->next=head;
    head->prev=curr;
    }
    printList(head);
    int h,e;
    cout<<"Enter the value of Node to inserted at the begining:";
    cin>>h;
    head=InsertBeg(head,h);
    printList(head);
    cout<<"Enter the value of the Node to be inserted at the end:"
    cin>>e;
    head=InsertEnd(head,e);
    printList(head);
    return 0;
}