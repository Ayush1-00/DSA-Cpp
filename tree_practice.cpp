#include<iostream>
#include<queue>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data){
        this->data=data;
        this->left=NULL;
        this->right=NULL;
    }
};
Node* buildTree(Node* root){
    int data;
    cout<<"enter the data to fill in root"<<endl;
    cin>>data;
    if(data==-1)return NULL;
    root=new Node(data);
    cout<<"enter the data for left of "<<root->data<<endl;
    root->left=buildTree(root->left);
    cout<<"enter the data for right of "<<root->data<<endl;
    root->right=buildTree(root->right);
}
void levelOrderTravesal(Node* root){
    if(root==NULL)cout<<"Tree is Empty"<<endl;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int size=q.size();
        for(int i=0;i<size;i++){
            Node* temp=q.front();
            q.pop();
            cout<<temp->data<<" ";
            if(temp->left)q.push(temp->left);
            if(temp->right)q.push(temp->right);
        }
        cout<<endl;
    }
}



vector<int> reverseLevelOrder(Node *root) {
        stack<int>st;
        vector<int>ans;
        queue<Node*>q;
        q.push(root);
        while(!q.empty()){
            Node* temp=q.front();
            q.pop();
            st.push(temp->data);
            if(temp->right)q.push(temp->right);
            if(temp->left)q.push(temp->left);
        }
        while(!st.empty()){
            int ele=st.top();
            st.pop();
            ans.push_back(ele);
        }
        return ans;
 }

int height(Node* root) {
        if(root==NULL)return 0;
        if(root->left==NULL&&root->right==NULL)return 0;
        int h1=height(root->left);
        int h2=height(root->right);
        return 1+max(h1,h2);
}


int main(){
    Node* root=NULL;
    root=buildTree(root);
    levelOrderTravesal(root);
}