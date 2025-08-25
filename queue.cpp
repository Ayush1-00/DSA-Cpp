#include<iostream>
using namespace std;
class Queue{
        public:
        int size;
        int *arr;
        int front;
        int rear;
        Queue(int size){
            this->size=size;
            arr=new int[size];
            front=0;
            rear=0;
        }
        void push(int ele){
            if(rear==size){
                cout<<"Queue is full"<<endl;
            }
            else{
                arr[rear]=ele;
                rear++;
            }
        
        }
        void pop(){
            if(front==rear){
                cout<<"queue is empty"<<endl;
                
            }
            else{
                front++;
                if(front==rear){
                    front=0;
                    rear=0;
                }
            }
        }
        bool empty(){
            if(front==rear){
                return true;
            }
            else{
                return false;
            }
        }
        
        int f(){
            if(front==rear){
                cout<<"queue is empty"<<endl;
                return -1;
            }
            else{
                return arr[front];
            }
        }
        void print(){
            for(int i=front;i<rear;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    
    };
int main(){
    cout<<"All fine"<<endl;
    Queue q(5);
    q.push(1);
    cout<<q.f()<<endl;
    q.push(11);
    cout<<q.f()<<endl;
    q.push(10);
    q.push(21);
    q.push(51);
    q.pop();
    cout<<q.f()<<endl;
    q.print();
    if(q.empty()){
        cout<<"Queue is empty"<<endl;
    }
    else{
        cout<<"Queue is not empty"<<endl;
    }
}