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
    ~Node()
    {
        if(next!=NULL)
        {
            delete next;
            next=NULL;
        }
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
    ~List(){
        if(head!= NULL)
        {
            delete head;
            head=NULL;
        }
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

void insert_atPos(int val, int pos)
{
    Node* newNode= new Node(val);
    Node* temp = head;
    //for finding the pos-1 node
    for(int i=0; i<pos-1; i++)
    {
        temp = temp->next;  
    }
    //creating right connection
    newNode->next= temp->next;
    temp->next=newNode;
}

void pop_front()
{
    Node* temp=head;
    head=head->next;
    temp->next=NULL;
    delete temp;
}
void pop_back()
{
    Node* temp= head;
    while(temp->next!=tail)
    {
        temp=temp->next;
    }
    temp->next=NULL;
    delete tail;
    tail=temp;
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
int searchItr(int key)
{
    Node* temp=head;
    int idx=0;
    while(temp!=NULL)
    {
        if(temp->data==key)
        {
            return idx;
        }
        temp=temp->next;
        idx++;
    }return -1;
}
};
int main()
{
    List ll;
    ll.push_back(3);
    ll.push_back(31);
    ll.push_back(37);
    ll.push_back(13);
    ll.insert_atPos(5,2);
    ll.print_LL();
    ll.pop_back();
    ll.print_LL();
    cout<<ll.searchItr(31);
}