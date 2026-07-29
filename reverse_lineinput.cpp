#include<iostream>
#include<sstream>
#include<string>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int val)
    {
        data=val;
        next=NULL;
    }
};

void push_back(Node* &head, int val)
{
    Node* newNode= new Node(val);
    Node* temp=head;
    if(head==NULL)
    {
        head=newNode;
    }
    else{
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newNode;
    }
}

Node* reverseLL(Node* &head)
{
    Node* prev=NULL;
    Node* curr=head;
    Node* next=NULL;

    while(curr!=NULL)
    {
        next=curr->next;
        curr->next=prev;

        prev=curr;
        curr=next;
    }
    return prev;
}

void printLL(Node* head)
{
    Node* temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data;
        if(temp->next!=NULL)
        {
            cout<<" -> ";
        }
        temp=temp->next;
    }
    cout<<endl;
}
int main()
{
    Node* head=NULL;
    string line;
    getline(cin,line);
    int x;
    stringstream ss(line);
    while(ss>>x)
    {
        push_back(head,x);
    }
    head=reverseLL(head);
    printLL(head);
}