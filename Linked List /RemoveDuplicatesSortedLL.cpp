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

void removeDup(Node *head){
    Node *curr=head;

    while(curr!=NULL && curr->next!=NULL){
        if(curr->data==curr->next->data){
            Node *temp=curr->next;
            curr->next=curr->next->next;
            delete(temp);
        }
        else{
            curr=curr->next;
        }
    }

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
    cout << "Enter Linked List in sorted order \n";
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
    removeDup(head);
    cout<<"The given linked list after duplicates are removed : \n";
    printList(head);
    return 0;
}