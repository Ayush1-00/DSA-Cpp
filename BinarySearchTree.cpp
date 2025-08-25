#include<iostream>
#include <queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* BST(Node* root,int d){
    if(root==NULL){
        root=new Node(d);
        return root;
    }
    if(root->data>d){
        root->left=BST(root->left,d);
    }
    else{
        root->right=BST(root->right,d);
    }

    return root;
}
void insertData(Node* &root){
    cout<<"Enter the data to insert :";
    int d;
    while(d!=-1){
        root=BST(root,d);
        cin>>d;
    }
}
Node* maxValue(Node* root){
    Node* temp=root;
    while(temp->right!=NULL){
        temp=temp->right;
    }
    return temp;
}
Node* minValue(Node* root){
    Node* temp=root;
    while(temp->left!=NULL){
        temp=temp->left;
    }
    return temp;
}
Node* deleteNode(Node* root,int d){
    if(root==NULL){
        return NULL;
    }
    if(root->data==d){
        // 0 Child:
        if(root->left==NULL&&root->right==NULL){
            delete root;
            return NULL;
        }
        if(root->left!=NULL&&root->right==NULL){
            Node* temp=root->left;
            delete root;
            return temp;
        }
        if(root->left==NULL&&root->right!=NULL){
            Node* temp=root->right;
            delete root;
            return temp;
        }
        if(root->left!=NULL&&root->right!=NULL){
            int maxi=maxValue(root->left)->data;
            root->data=maxi;
            deleteNode(root->left,maxi);
        }
    }
    if(root->data<d){
        root->right=deleteNode(root->right,d);
        return root;
    }
    else{
        root->left=deleteNode(root->left,d);
        return root;
    }
}
void print(Node* root){
    if(root==NULL){
        return;
    }
    queue<Node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        Node* temp=q.front();
        q.pop();
        if(temp==NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }

}

int main(){
    Node* root=NULL;
    insertData(root);
    print(root);
}