#include<iostream>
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

class List{
    Node* head;
    Node* tail;

public:
    List()
    {
        head=NULL;
        tail=NULL;
    }
void push_back(int val)
{
    Node* newNode= new Node(val);
    if(head==NULL)
    {
        head= tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}
void print_LL()
{
    Node* temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" -> ";
        temp= temp->next;
    }
    cout<<"NULL";
    cout<<endl;
}
void reverseLL()
{
    Node* prev=NULL;
    Node* curr=head;
    while(curr!=NULL)
    {
        Node* next=curr->next;
        curr->next=prev;

        //update for next iteration
        prev=curr;
        curr=next;
    }
    head=prev; ///at least, the head is last node
}
void removeNfromEnd(int n)
{
    int size=0;
    Node* curr= head;
    while(curr!=NULL)
    {
        curr=curr->next;
        size+=1;
    }
    Node* prev=head;
    for(int i=1; i<size-n; i++)
    {
        prev=prev->next;
    }
    Node* todel=prev->next;
    //breaking connection
    prev->next=prev->next->next;
    delete todel;
}
};
int main()
{
    List ll;
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.print_LL();
    ll.removeNfromEnd(2);
    ll.print_LL();
}