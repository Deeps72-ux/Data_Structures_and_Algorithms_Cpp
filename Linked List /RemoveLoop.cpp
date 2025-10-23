/*
Detect and remove loops in a given linked list
*/

#include <bits/stdc++.h>

using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int x){
        data=x;
        next=NULL;
    }
}

void detectRemoveLoop(Node* head) 
{
    //First step is detecting whether there is a loop in the linked list or not
    

    //if loop is present then remove it

}

int main() 
{ 
	Node *head=new Node(15);
	head->next=new Node(10);
	head->next->next=new Node(12);
	head->next->next->next=new Node(20);
	head->next->next->next->next=head->next;
	detectRemoveLoop(head); 
	return 0;
} 