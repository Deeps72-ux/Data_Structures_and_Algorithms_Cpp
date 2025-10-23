#include <iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node(int x)
    {
        data=x;
        next=NULL; // observed 'NULL' works here but 'null' doesn't
    }
};
void printList(Node *head)
{
    Node *curr=head;
    while(curr!=NULL)
    {
        cout<<(curr->data)<<"->";
        curr=curr->next;
    }
    if(curr==NULL)
    cout<<"x"<<endl;
}
int main() {
    cout<<"Enter the total nodes in the Linked List:";
    int n;
    cin>>n;
    Node *head= NULL;
    if(n>0) {
    cout<<"Enter Linked List \n";
        int t;
        cin>>t;
    
    head=new Node(t);
    Node *curr=head;
    for(int i=0; i<n-1;i++)
    {
    cin>>t;
    curr->next=new Node(t);
    curr=curr->next;
    }}

    printList(head);
    return 0;
}
