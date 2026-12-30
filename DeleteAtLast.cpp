#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* next;
};
void deleteAtLast(Node* &head)
{
    if(head==NULL)
    {
        cout<<"List is empty"<<endl;
        return;
    }
    if(head->next==NULL)
    {
        delete head;
        head=NULL;
        return;
    }
    Node* temp=head;
    while(temp->next->next!=NULL)
    {
        temp=temp->next;
    }
    delete temp->next;
    temp->next=NULL;
}
int main()
{
    Node* head=NULL;
    deleteAtLast(head);
    return 0;
}