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
    Node *curr = head;
    while (curr != NULL) {
        cout << (curr->data) << "->";
        curr = curr->next;
    }
    if(curr==NULL)
    cout<<"x";
    cout<<endl;
}

Node *deleteHeadNode(Node *head) //first tried it as a void function but no change in the original linked list
{
    if(head==NULL) { 
        return NULL;
    }
   else{ 
    Node *curr=head->next;
    delete head; // deallocating memory for head
   return curr;
   }
}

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
    head=deleteHeadNode(head);
    printList(head);
    return 0;
}
