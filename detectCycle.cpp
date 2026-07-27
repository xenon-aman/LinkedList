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
void push_front(int val)
{
    Node* newNode = new Node(val);
    if(head==NULL)
    {
        head=tail=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}
void pop_front()
{
    Node* temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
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

bool isCycle(Node* head)
{
    Node* fast=head;
    Node* slow=head;
    while(fast!=NULL && fast->next!=NULL)
    {
        slow=slow->next;
        fast=fast->next->next;
        if(fast==slow)
        {
            cout<<"Cycle exists\n";
            return true;
        }
    }
    cout<<"Cycle doesn't exist\n";
    return false;
}
Node* gethead(){
    return head;
}
Node* gettail(){
    return tail;
}
};
int main()
{
    List ll;
    ll.push_front(2);
    ll.push_front(4);
    ll.push_front(5);
    ll.push_front(21);
    ll.push_front(9);
    ll.push_front(6);
    //to create cycle
    ll.gettail()->next=ll.gethead();
    ll.isCycle(ll.gethead());
}