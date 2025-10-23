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

/* my code which is a naive solution taking O(n) time complexity
Node *insertAtBeg(Node *head,int x)
{
    Node *temp=new Node(x);
    if(head==NULL){ temp->next=temp;return temp;}

    temp->next=head;
    Node *curr=head;
    while(curr->next!=head)
    {
        curr=curr->next;
    }
    curr->next = temp;
    return temp;
} */

//GFG O(1) time complexity efficient solution
Node *insertAtBeg(Node * head,int x){
    Node *temp=new Node(x);
    if(head==NULL){
        temp->next=temp;
        return temp;    
    }
    else{
        temp->next=head->next;
        head->next=temp;
        int t=head->data;
        head->data=temp->data;
        temp->data=t;
        return head;
    }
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
    cout<<"Enter the element to be inserted at the begining of the circular linked list:";
    int ele;
    cin>>ele;
    head=insertAtBeg(head,ele);
    printList(head);
    return 0;
}