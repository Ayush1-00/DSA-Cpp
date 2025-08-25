#include<iostream>
using namespace std;
class heap{
    public:
    int arr[100];
    int size;
    heap(){
        arr[0]=-1;
        size=0;
    }
    void insert(int value){
        size=size+1;
        int index=size;
        arr[index]=value;
        while(index>1){
            if(arr[index/2]<arr[index]){
                swap(arr[index],arr[index/2]);
                index=index/2;
            }    
            else{
                return;
            }
        }
    }
    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    void deleteHeap(){
        if(size==0){
            cout<<"No element to delete"<<endl;
        }
        else{
            arr[1]=arr[size];
            size--;
            int index=1;
            int l=2*index;
            int r=(2*index)+1;
            while(index<size){
                if(l<size&&arr[index]<arr[l]){
                    swap(arr[index],arr[l]);
                    index=l;
                }
                else if(r<size&&arr[index]<arr[r]){
                    swap(arr[index],arr[r]);
                    index=r;
                }
                else{
                    return;
                }
            }
        }
    }
};
int main(){
    heap h;
    h.insert(10);
    h.insert(7);
    h.insert(18);
    h.insert(45);
    h.print();
    h.deleteHeap();
    h.print();
}
