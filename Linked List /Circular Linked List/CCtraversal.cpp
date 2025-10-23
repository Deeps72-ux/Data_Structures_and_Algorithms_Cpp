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

int main() {
    cout << "Enter the total nodes in the Circular Linked List:";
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
    curr->next=head;
    printList(head);
    return 0;
}