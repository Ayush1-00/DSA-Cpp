#include<iostream>
#include<stack>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    Node(int value){
        this->data=value;
        this->next=NULL;
    }

    void insertAtHead(int value,Node*&head){
        Node* newNode=new Node(value);
        newNode->next=head;
        head=newNode;
    }
    void insertAtTail(int value,Node*&head){
        Node* newNode=new Node(value);
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newNode;
    }
    void insertAtPosition(int value,int pos,Node*&head){
        Node* newNode=new Node(value);
        if (pos==1){
            insertAtHead(value,head);
        }
        Node*temp=head;
        for(int i=1;i<pos-1 && temp!=NULL;i++){
            temp=temp->next;
        }
        if(temp==NULL){
            cout<<"Not Valid"<<endl;
        }
        newNode->next=temp->next;
        temp->next=newNode;
    }
    void deleteNode(int pos,Node*&head){
        if(pos==1){
            head=head->next;
        }
        else{
            Node* temp=head;
            for(int i=1;i<pos-1 && temp!=NULL;i++){
                temp=temp->next;
            }
            if(temp==NULL){
                cout<<"Position not exist"<<endl;
            }
            else{
                temp->next=temp->next->next;
            }
        }
        
    }    
    void print(Node* &head){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        
    }
};
bool checkPalindrome(Node* head){
    stack<int>s;
    Node*temp=head;
    while(temp!=NULL){
        s.push(temp->data);
        temp=temp->next;
    }
    temp=head;
    while(temp!=NULL){
        int value=s.top();
        s.pop();
        if(value!=temp->data){
            return false;
        }
        temp=temp->next;
    }
    return true;
}
Node* middle(Node* &head){
    Node* slow=head;
    Node* fast=head->next;
    while(fast!=NULL&&fast->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}
Node* reverse(Node* head){
    Node* pre=NULL;
    Node* curr=head;
    while(curr!=NULL){
         Node* forward=curr->next;
         curr->next=pre;
         pre=curr;
         curr=forward;
    }
    return pre;
}
void p(Node* head){
    Node* mid=middle(head);
    Node* temp=mid->next;
    Node* h=reverse(temp);
     Node* h1=head;
      Node* h2=h;
    while(h2!=NULL){
        if(h2->data!=h1->data){
            cout<<"False";
            return;
        }
        h1=h1->next;
        h2=h2->next;

    }
    cout<<"true";
}
Node *compute(Node *head) {
        Node* curr=head;
        Node* pre=NULL;

        while(curr!=NULL){
            bool  deleted=false;
            Node* temp=curr->next;
            while(temp!=NULL){
                if(temp->data>curr->data){
                    if(curr==head){
                        head=head->next;
                        curr->next=NULL;
                        delete curr;
                        curr=head;
                    }
                    else{
                        pre->next=curr->next;
                        curr->next=NULL;
                        delete curr;
                        curr=pre->next;
                    }
                    deleted=true;
                    break;
                }
                temp=temp->next;
            }
            if(!deleted){
                pre=curr;
                curr=curr->next;
            }
        }
        return head;
    }
int main(){
    Node* ll=new Node (1);
    Node*head =ll;
    ll->insertAtTail(12,head);
    ll->insertAtTail(15,head);
    ll->insertAtTail(10,head);
    ll->insertAtTail(11,head);
    ll->insertAtTail(5,head);
    ll->insertAtTail(6,head);
    ll->insertAtTail(2,head);
    ll->insertAtTail(3,head);
    head=compute(head);
    ll->print(head);
   

    
}