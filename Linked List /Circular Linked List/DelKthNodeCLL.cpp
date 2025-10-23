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

Node *DelkthNode(Node *head,int k){
    Node *temp;
    if(head==NULL) return head;
    if(head->next==head) return NULL;
    if(k==1){
        cout<<"replacing head data with "<<head->next->data<<endl;
        head->data=head->next->data;
        temp=head->next;
        cout<<"replacing head next with "<<head->next->next->data<<endl;
        head->next=head->next->next;
        delete(temp);
        return head;
    }
    Node *curr=head;
    int pos=1;
    while(curr!=NULL && pos<k-2){
    curr=curr->next;
    pos++;
    }
    temp=curr->next;
    curr->next=curr->next->next;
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
    int k;
    do{
    cout<<"Which kth Node must be deleted ? \n k:";
    cin>>k;} while(k>n);
    head=DelkthNode(head,k);
    cout<<"After deleting the "<<k<<"th Node of the circular linked list:";
    printList(head);
    return 0;
}