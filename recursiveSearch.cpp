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
int helper(Node* temp, int key)
{
    if(temp== NULL)  //Base Case
    {
        return -1;
    }
    if(temp->data==key)
    {
        return 0;
    }
    int idx=helper(temp->next,key);
    if(idx==-1)
    {
        return -1;
    }
    return idx+1;
}
int searchRec(int key){
    return helper(head,key);
}
};
int main()
{
    List ll;
    ll.push_back(1);
    ll.push_back(11);
    ll.push_back(13);
    ll.push_back(16);
    ll.push_back(199);
    ll.print_LL();
    cout<<ll.searchRec(11);
}