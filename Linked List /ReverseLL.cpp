/*
Reverses a given linked list
*/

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

Node *reverseLinkedList(Node *head){
    vector<int>arr;

    if(head==NULL || head->next==NULL)
    return head;

    /* Naive approach
    Node *curr=head;

    while(curr!=NULL)
    {
        arr.push_back(curr->data);
        curr=curr->next;
    }
    curr=head;
    while(curr!=NULL){
        curr->data=arr.back();
        arr.pop_back();
        curr=curr->next;
    }

    return head;

    */

    
    Efficient Approach : time complexity O(n), space complexity O(1)

    Node *curr=head->next;
    Node *prev=head;
    prev->next=NULL;

    // A better way to do the above three lines of code was :
    //       Node *curr=head;
    //    Node *prev=NULL;

    while(curr!=NULL)
    {
        Node *next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }

    return prev;
   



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
    head=reverseLinkedList(head);
    cout<<"After reversing the linked list \n";
    printList(head);
    return 0;
}