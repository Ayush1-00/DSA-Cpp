#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int d){
        this->data=d;
        this->next=NULL;
    }
    void insertAtHead(int value,Node*& head){
        if(head==NULL)head=new Node(value);
        else{
            Node* temp=new Node(value);
            temp->next=head;
            head=temp;
        }
    }
    void insertAtTail(int value,Node* &head){
        if(head==NULL)head=new Node(value);
        else{
            Node* temp=head;
            while(temp->next){
                temp=temp->next;
            }
            Node* newNode=new Node(value);
            temp->next=newNode;
        }
    }
    void insertAtPosition(int value,Node* head,int pos){
        Node* newNode=new Node(value);
        if(pos==1)insertAtHead(value,head);
        else{
            Node* temp=head;
            while(pos>2&&temp->next!=NULL){
                temp=temp->next;
                pos--;
            }
            newNode->next= temp->next;
            temp->next=newNode;
        }
    }
};
int main(){

}