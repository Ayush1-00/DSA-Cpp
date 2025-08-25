#include<iostream>
#include<queue>
using namespace std;
class node{
    public:
    int data;
    node* left;
    node* right;
    node(int data){
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }
};
// node* buildTree(node* root){
//     cout<<"Enter the data ";
//     int d;
//     cin>>d;
//     root=new node(d);

//     if(d==-1){
//         return NULL;
//     }
//     cout<<"Enter data for inserting in left of "<<d<< endl;
//     root->left=buildTree(root->left);
//     cout<<"Enter data for inserting in right of "<<d<<endl;
//     root->right=buildTree(root->right);
// }
void levelOrderTravesal(node* root){
    queue<node*>q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        node* temp=q.front();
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
// void inOrderTravesal(node* root){
//     if(root==NULL){
//         return;
//     }
//     inOrderTravesal(root->left);
//     cout<<root->data<<" ";
//     inOrderTravesal(root->right);
// }
// void preOrderTravesal(node* root){
//     if(root==NULL){
//         return;
//     }
//     cout<<root->data<<" ";
//     preOrderTravesal(root->left);
//     preOrderTravesal(root->right);
// }
// void postOrderTravesal(node* root){
//     if(root==NULL){
//         return;
//     }
//     postOrderTravesal(root->left);
//     postOrderTravesal(root->right);
//     cout<<root->data;
// }
// node* buildFromLevel(node* root){
//     queue<node*>q;
//     cout<<"enter the data ";
//     int data;
//     cin>>data;
//     root=new node(data);
//     while(!q.empty()){
//         node* temp=q.front();
//         q.pop();
//         cout<<"Enter data for left of "temp->data<<endl;
//         int l;
//         cin>>l;
//         if(l!=-1){
//             temp->left=new node(l);
//             q.push(temp->left);
//         }
//         cout<<"Enter data for right of "temp->data<<endl;
//         int r;
//         cin>>r;
//         if(r!=-1){
//             temp->right=new node(r);
//             q.push(temp->right);
//         }
//     }
// }
void solve(node* root,string str,int len,int i){
    if(str[i]==')'){
        i++;
        return;
    }
    if(i>=len){
        return;
    }
    if(str[i]=='('){
        if(root==NULL){
            root=new node(' ');
        }

        if(root->left==NULL){
            solve(root->left,str,len,i+1);
        }
        else{
            solve(root->right,str,len,i+1);
        }
    }
    else{
        if(root==NULL){
            root = new node(str[i]);
        }
        else if(root->left==NULL){
            root->left = new node(str[i]);
        }
        else{
            root->right = new node(str[i]);
        }
        solve(root,str,len,i+1);
    }
}
void bulildFromString(node* root,string str){
    int len=str.length();
    solve(root,str,len,0);
    levelOrderTravesal(root);
}
int main(){
    node* root=NULL;
    // buildTree(root);
    // levelOrderTravesal(root);
    bulildFromString(root,"4(2(3)(1))(6(5))");
}
// 1 3 7 -1 -1 9 -1 -1 5 11 -1 -1 -1 