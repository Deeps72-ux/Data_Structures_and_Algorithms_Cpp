#include <bits/stdc++.h>

using namespace std;
/*
 ## Pairwise Swap Nodes ##

 Given a singly linked list, swap every element from the beginning. If the linked list has odd number of nodes, leave the last node.

 # Examples:
 1. Input :
    1 --> 2 --> 3 --> 4

    Output:
    2 --> 1 --> 4 --> 3

 2.Input:
    1 --> 2 --> 3 --> 4 --> 5
   Output:
    2 --> 1 --> 4 --> 3 -->5

 3. Input:
    1
    Output:
    1
*/

struct Node {
    int data;
    Node *next;
    Node(int x) {
        data = x;
        next = NULL;
    }
};

//To reverse pairwise
void pairwiserev(Node *head){
    
}

// To display the linked list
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
Node *head;
    int n;
    cout << "Enter the total nodes in the Linked List:";
    cin >> n;
if(n==0){
head=NULL;}
else{
    cout << "Enter Linked List \n";
    int t;
    cin >> t;
    head = new Node(t);
    Node *curr = head;
    for (int i = 0; i < n - 1; i++) {
        cin >> t;
        curr->next = new Node(t);
        curr = curr->next;
    } }
    printList(head);
    return 0;
}

