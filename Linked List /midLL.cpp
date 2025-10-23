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

/* int MidEleLL(Node *head){
    int siz=0;
    if(head==NULL) return -1;

    Node *curr=head;
    while(curr!=NULL)
    {
        siz++;
        curr=curr->next;
    }
    int pos=0;
    if(siz%2==0)
    {
        pos=(siz/2)+1;
    }
    else
    {
        pos=(siz+1)/2;
    }

    curr=head;
    int k=0;
    while(curr!=NULL)
    {
        ++k;
        if(k==pos)
        return curr->data;

        curr=curr->next;
    }

    return 0;
}  */

int MidEleLL(Node *head){
    if(head==NULL) return -1;

    Node *slow=head,*fast=head;

    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
    }

    return slow->data;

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
    cout<<"\n The middle of the entered Linked List : "<<MidEleLL(head)<<endl;
    return 0;
}