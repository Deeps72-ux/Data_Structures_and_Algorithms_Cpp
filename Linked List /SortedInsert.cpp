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

Node* insertSort(Node *head, int x)
{
    Node *curr=head;

    while(curr!=NULL)
    {   
        // cout<<"Now at "<<curr->data<<endl;
            Node *temp=new Node(x);
            if(head==NULL)
            return temp;

         if (x>=curr->data && curr->next==NULL){
        //   cout<<"reached inside"<<endl;
            curr->next=temp;
         //   cout<<"over hear"<<endl;
            return head;
        }
        else if(x>curr->data && x<=curr->next->data)
        {
            Node *prev=curr->next;
            curr->next=temp;
            temp->next=prev;
        }
        else if(x<=curr->data && curr==head)
        {
            temp->next=head;
            return temp;
        }
        curr=curr->next;
    }

    return head;
}

void printList(Node *head) {
    // cout<<"here :)";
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
    int ins;
    cout<<"Enter the item to be inserted:";
    cin>>ins;
    head=insertSort(head,ins);
    cout<<endl;
    printList(head);
    return 0;
}


/*
GeeksForGeeks Code (GFG):

#include <bits/stdc++.h>
using namespace std;

class Node {
public:
	int data;
	Node* next;
};

// function to insert a new_node in a list. Note that this function expects a pointer to head_ref as this can modify the head of the input linked list(similar to push())
void sortedInsert(Node** head_ref,
				Node* new_node)
{
	Node* current;

	if (*head_ref == NULL
		|| (*head_ref)->data
			>= new_node->data) {
		new_node->next = *head_ref;
		*head_ref = new_node;
	}
	else {
	
		current = *head_ref;
		while (current->next != NULL
&& current->next->data
< new_node->data) {
			current = current->next;
		}
		new_node->next = current->next;
		current->next = new_node;
	}
}


Node* newNode(int new_data)
{
	Node* new_node = new Node();

	new_node->data = new_data;
	new_node->next = NULL;

	return new_node;
}

void printList(Node* head)
{
	Node* temp = head;
	while (temp != NULL) {
		cout << temp->data << " ";
		temp = temp->next;
	}
}

int main()
{
	Node* head = NULL;
	Node* new_node = newNode(5);
	sortedInsert(&head, new_node);
	new_node = newNode(10);
	sortedInsert(&head, new_node);
	new_node = newNode(7);
	sortedInsert(&head, new_node);
	new_node = newNode(3);
	sortedInsert(&head, new_node);
	new_node = newNode(1);
	sortedInsert(&head, new_node);
	new_node = newNode(9);
	sortedInsert(&head, new_node);
	cout << "Created Linked List\n";
	printList(head);

	return 0;
}


*/