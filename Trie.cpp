#include<iostream>
using namespace std;
class TrieNode{
    public:
    char data;
    TrieNode* child[26];
    bool isTerminal;
     
    TrieNode(char ch){
        this->data=ch;
        for(int i=0;i<26;i++){
            child[i]=NULL;
        }
        isTerminal=false;

    }
};
class Trie{
    public:
    TrieNode* root;
    Trie(){
        root=new TrieNode('\0');
    }
    void insertUtil(TrieNode* root,string word){
        if(word.length()==0){
            root->isTerminal=true;
            return;
        }
        int index=word[0]-'a';
        TrieNode* c;
        if(root->child[index]!=NULL){
            c=root->child[index];
        }
        else{
            c=new TrieNode(word[0]);
            root->child[index]=c;
        }
        insertUtil(c,word.substr(1));
    }
    void insert(string word){
        insertUtil(root,word);
    }
    bool searchUtil(string word,TrieNode* root){
        if(word.length()==0){
            return root->isTerminal;
        }
        int index=word[0]-'a';
        TrieNode* c;
        if(root->child[index]!=NULL){
            c=root->child[index];
        }
        else{
            return false;
        }
        return searchUtil(word.substr(1),c);
    }
    bool search(string word){
        return searchUtil(word,root);
    }
};

int main(){
    Trie t;
    t.insert("ayush");
    cout<<t.search("ayu");
}