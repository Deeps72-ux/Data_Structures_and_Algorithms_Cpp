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
cout<<endl;}

//Iterative search
int ItersearchLL(Node *head,int x)
{
    int k=1;
    Node *curr=head;
    while(curr!=NULL)
    {
        if(curr->data == x)
        return k;
        else{
            k++;
            curr=curr->next;
        }
    }
    return -1;
}
//Recursive Search
int RecurSearchLL(Node *head,int x){
    if(head==NULL) return -1;
    //Observed that when 'if(head==NULL)' is placed after 'if(head->data==x)', head->data leads to segmentation fault when head is NULL
    if(head->data==x) return 1;
    else
    {
        int result=RecurSearchLL(head->next,x);
        if(result==-1) return -1;
        else return result+1;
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

    cout<<"Enter the element to be searched:";
    int x;
    cin>>x;
    cout<<"Iterative search answer:"<<ItersearchLL(head,x)<<endl;
    cout<<"Recursive search answer:"<<RecurSearchLL(head,x)<<endl;
    return 0;
}