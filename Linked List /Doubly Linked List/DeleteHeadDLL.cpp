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

Node*DeleteHead(Node *head)
{
    // if(head==NULL)
    // return NULL;
    // if(head->next==NULL) { cout<<"inside here\n";
    // delete(head);
    // return NULL;}

    // Node *ret=head->next;
    // ret->prev=NULL;
    // delete(head);
    // return ret;

    if(head==NULL)return NULL;
    if(head->next==NULL){
        delete head;
        return NULL;
    }    
    else{
        Node *temp=head;
        head=head->next;
        head->prev=NULL;
        delete temp;
        return head;
    }

}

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
        curr->next->prev=curr;
        curr = curr->next;
    }
    printList(head);
    head=DeleteHead(head);
    cout<<"After removing the head node :\n";
    printList(head);
    return 0;
}