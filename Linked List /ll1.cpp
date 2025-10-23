#include <bits/stdc++.h>

using namespace std;

struct node{
    int data;
    int *next;
    node(int x)
    {
        data=x;
        next=NULL; // noticed that 'null' showing error but in capital letters 'NULL' works
    }
};

int main()
{
    node *head=new node(10);
    return 0;
}