#include<iostream>
using namespace std;
// Stack implementation using array:
class stack{
    public:
    int size;
    int top;
    int * arr;

    stack(int size){
        this->size=size;
        arr=new int[size];
        this->top=-1;
    }
    // Push Function--------------------------->>
    void push(int ele){
        if(top==size-1){
            cout<<"Stack is full"<<endl;
        }
        else{
            top++;
            arr[top]=ele;
        }
    }

    // Pop Function----------------------------->>
    void pop(){
        if(top==-1){
            cout<<"Stack underflow"<<endl;
        }
        else{
            top--;
        }
    }
    
    //Top function------------------------------>>
    int peek(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        else{
            return arr[top];
        }
    }

    // Empty function----------------------------->>
    bool empty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }

};
int main(){
    stack s(5);
    s.push(1);
    s.push(11);
    s.push(111);
    s.push(1111);
    s.push(111111);
    // s.push(11);
    s.pop();
    cout<<s.peek();

}