#include<iostream>
using namespace std;
class Heap{
    public:
    int* arr;
    int size;
    int cap;
    Heap(int n){
        cap=n;
        arr=new int[n];
        arr[0]=-1;
        size=0;
    }
    void insert(int data){
        if(size==cap-1)return;
        size++;
        arr[size]=data;
        int i=size;
        while(i>1){
            if(arr[i]>arr[i/2]){
                swap(arr[i],arr[i/2]);
                i=i/2;
            }
            else{
                break;
            }
        }
    }
    void deleteHeap(){
        if(size==0)return;
        arr[1]=arr[size];
        size--;
        int i=1;
        while(i<=size){
            int index=i;
            int l=2*i;
            int r=2*i +1;
            if(l<=size&&arr[index]<arr[l])index=l;
            if(r<=size&&arr[index]<arr[r])index=r;
            if(i!=index){
                swap(arr[i],arr[index]);
                i=index;
            }
            else break;

        }
    }
    void print() {
        for (int i = 1; i <= size; i++) {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }

    ~Heap() {
        delete[] arr;
    }
    
};
int main(){
     Heap h(10);

    h.insert(50);
    h.insert(30);
    h.insert(40);
    h.insert(10);
    h.insert(60);

    cout << "Max Heap: ";
    h.print();

    h.deleteHeap();
    cout << "After deletion: ";
    h.print();
}