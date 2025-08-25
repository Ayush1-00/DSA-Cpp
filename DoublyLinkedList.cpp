#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* pre;
    Node*next;

    Node(int value){
        this->data=value;
        this->next=NULL;
        this->pre=NULL;
    }
};
void print(Node* &head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void insertAtHead(Node* &head,int value){
    Node* newNode=new Node(value);
    newNode->next=head;
    head->pre=newNode;
    head=newNode;
}
void insertAtTail(Node*& head,int value){
    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node* newNode=new Node(value);
    temp->next=newNode;
    newNode->pre=temp;
}
void insertAtPosition(Node*head,int pos,int value){
    if(pos==1){
        insertAtHead(head,value);
        return;
    }
    
        Node* newNode=new Node(value);
        Node*temp=head;
        for(int i=1;i<pos-1&&temp!=NULL;i++){
            temp=temp->next;
        }
       
            
        if(temp->next==NULL){
            insertAtTail(head,value);
            return;
        }
                newNode->next=temp->next;
                temp->next->pre=newNode;
                temp->next=newNode;
                newNode->pre=temp;
            
    
}
void deleteNode(Node*&head,int pos){
    if(pos==1){
        Node*temp=head;
        head=head->next;
        temp->next=NULL;
        head->pre=NULL;
        delete temp;
        return;
    }
    Node*curr=head;
    Node*pree=NULL;
    for(int i=1; i<pos && curr!=NULL;i++){
        pree=curr;
        curr=curr->next;
    }
    if(curr==NULL){
        cout<<"Not valid"<<endl;
        return;
    }
    pree->next=curr->next;
    if(curr->next!=NULL){
        curr->next->pre=pree;
    }
    
    curr->next=NULL;
    curr->pre=NULL;
    delete curr;
    

    
}
Node* reverseK(Node* head,int k){
    Node* curr=head;
    Node* prev=NULL;
    int count=0;
    while(curr!=NULL&&count<k){
        Node* f=curr->next;
        curr->next=prev;
        curr->pre=f;
        prev=curr;
        curr=f;
        count++;
    }
    if(curr){
        head->next=reverseK(curr,k);
        head->next->pre=head;
    }
    prev->pre=NULL;
    return prev;

}
int main(){
    Node* n1=new Node(1);
    Node* head=n1;
    insertAtTail(head,2);
    insertAtTail(head,3);
    insertAtTail(head,4);
    insertAtTail(head,5);
    insertAtTail(head,6);
    
    print(head);
    head=reverseK(head,4);
    print(head);
    
}
