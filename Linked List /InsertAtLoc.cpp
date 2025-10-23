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
}

void insertAtLoc(Node *head,int pos,int data)
{
    int curr_pos=1;
    Node *curr=head;
    for(int i=1; i<pos-1;i++)
    {
        if(curr->next != NULL)
        curr=curr->next;
        else
        return;
    }
    Node *temp=new Node(data);
    temp->next=curr->next;
    curr->next=temp;
}

int main() {
    cout<<"\n Enter the total nodes in the Linked List:";
    int n;
    cin>>n;
    cout<<"\n Enter Linked List \n";
        int t;
        cin>>t;

    Node *head=new Node(t);
    Node *curr=head;
    for(int i=0; i<n-1;i++)
    {
    cin>>t;
    curr->next=new Node(t);
    curr=curr->next;
    }

    printList(head);

    cout<<"\n Enter the Position to enter the node:";
    int pos;
    cin>>pos;
    cout<<"\n Enter the value of the node:";
    int data;
    cin>>data;
    insertAtLoc(head,pos,data);
    printList(head);

    return 0;
}