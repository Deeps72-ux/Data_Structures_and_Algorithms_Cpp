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

void printList(Node *head) {
    Node *curr = head;
    Node *curr2=NULL;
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

Node *insertEnd(Node *head,int x)
{
    Node *temp=new Node(x);
    if(head==NULL)
    return temp;
    Node *curr=head;
    while(curr!=NULL && curr->next!=NULL) //learnt that curr!=NULL condition not necessary
    {
        curr=curr->next;
    }
    if(curr!=NULL) { 
    temp->prev=curr;
    curr->next=temp; }
    return head;
}

int main() {
    cout << "Enter the total nodes in the Linked List:";
    int n;
    cin >> n;
    Node *head=NULL;
    if(n!=0)
     { 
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
    }
    printList(head);
    cout<<"Enter the value to be inserted at the end of the Linked List:";
    int data;
    cin>>data;
    head = insertEnd(head,data);
    printList(head);
    return 0;
}