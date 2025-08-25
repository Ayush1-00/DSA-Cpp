#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int value){
        this->data=value;
        this->next=NULL;
    }
};
void insert(Node* &tail, int ele, int value){
    if(tail==NULL){
        Node* newNode=new Node(value);
        tail=newNode;
        newNode->next=newNode;
        return;
    }
    Node*curr=tail;
    while(curr->data!=ele){
        curr=curr->next;
    }
    Node* newNode=new Node(value);
    newNode->next=curr->next;
    curr->next=newNode;
}
void print(Node* &tail){
    Node* temp=tail;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=tail);
}
void deleteNode(Node* &tail,int value){
    if(tail==NULL){
        cout<<"Empty list"<<endl;
    }
    Node*temp=tail;
    Node*pre=NULL;
    do{
        pre=temp;
        temp=temp->next;
    }while(temp->data!=value&&temp!=tail);
    if(temp==tail){
        pre->next=temp->next;
        tail=pre;
        temp->next=NULL;
        delete temp;
    }
    else{
        pre->next=temp->next;
        temp->next=NULL;
        delete temp;
    }
};
int main(){
    Node* tail=NULL;
    insert(tail,2,10);
    insert(tail,10,20);
    insert(tail,10,15);
    insert(tail,10,14);
    // deleteNode(tail,15);
    print(tail);
    
}
Node* kReverse(Node* head,int k){
    int count=0;
    Node* pre=NULL;
    Node* curr=head;
    while(curr!=NULL&&count<k){
        Node* forward=curr->next;
        curr->prev=forward;
        curr->next=pre;
        pre=curr;
        curr=forward;
    }
    if(curr!=NULL){
        Node* temp=kReverse(curr,k);
        head->next=temp;
        temp->prev=head;
    }
    return pre;
}