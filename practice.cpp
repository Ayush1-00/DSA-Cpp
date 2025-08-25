#include<iostream>
#include<vector>
using namespace std;
int binarySearch(Vector<int>v,int num){
    int s=0;
    int e=v.size();
    int m=s+(e-s)/2;
    while(s<=e){
        if(v[m]==num)return m;
        else if(v[m]>num)e=m-1;
        else s=m+1;
        m=s+(e-s)/2;
    }
    return -1;
}
int linearSearch(Vector<int>v,int num){
    int n=v.size();
    for(int i=0;i<n;i++){
        if(v[i]==num)return i;
    }
    return -1;
}
int main(){
    vector<int>v={1,2,3,4,5};
    int i1=binarySearch(v,4);
    int i2=linearSearch(v,2);
    cout<<i1<<" "<<i2;
}