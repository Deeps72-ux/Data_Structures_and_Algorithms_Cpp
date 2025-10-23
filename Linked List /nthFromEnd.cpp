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
/* My first naive approach 
int EleFromEndPos(Node *head,int pos){
    Node *curr=head;
    int len=0;
    while(curr!=NULL)
    {
        curr=curr->next;
        len++;
    }
    int bpos=len-pos+1;
    int k=1;
    curr=head;
    while(curr!=NULL)
    {
        if(k==bpos)
        return curr->data;
        curr=curr->next;
        k++;
    }
}
*/
int EleFromEndPos(Node *head,int pos){
    Node *first,*second;
    int k=1;
    first=head;
    while(k!=pos+1){
        first=first->next;
        k++;
    }
    second=head;
    while(first!=NULL){
        first=first->next;
        second=second->next;
    }

    if(second==NULL){
        return ;
    }
    return second->data;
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
    cout<<"Enter the position of the node from the end : ";
    int ps;
    cin>>ps;
    cout<<"\n The node from the end of the linked list at position "<<ps<<" is "<<EleFromEndPos(head,ps)<<endl;
    return 0;
}