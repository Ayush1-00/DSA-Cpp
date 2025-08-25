#include<iostream>
using namespace std;
#include<list>
#include<unordered_map>
class graph{
    public:
    unordered_map<int,list<int>>m;
    int arr[100][100];
    void addEdge(int u,int v,bool flag){
        m[u].push_back(v);
        if(flag==0){
            m[v].push_back(u);
        }
    }
    void print(){
        for(auto i:m){
            cout<<i.first<<"->";
            for(auto j:i.second){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
    void adjMatrix(int u,int v,bool flag){
        arr[u][v]=1;
        if(flag==0){
            arr[v][u]=1;
        }
        else{
            arr[v][u]=0;
        }
    }
    void printMatrix(int nodes){
        for(int i=0;i<nodes;i++){
            for(int j=0;j<nodes;j++){
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
    }

};
int main(){
    graph g;
    cout<<"Enter the number of nodes: ";
    int n;
    cin>>n;
    cout<<"enter the number of edges: ";
    int m;
    cin>>m;
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u;
        cin>>v;
        g.adjMatrix(u,v,1);
    }
    cout<<"Printing the graph: "<<endl;
    g.printMatrix(n);
}
cout<<"Hello World";