#include<iostream>
using namespace std;
int main(){
    int num=5;
    //---------------------------------------->declaring the pointer:
    // int * ptr=&num;
    // cout<<ptr<<endl;
    // cout<<*ptr<<endl;
    //----------------------------------------> Pointer Airthmetic:
    // ptr++; //------------------------------->Here pointer will not increase by 1 but by 4 to next address.
    // cout<<ptr<<endl;
    // cout<<*ptr<<endl;

    // cout<<++(*ptr)<<endl;
   
    // --------------------------------------->copying a pointer:
    // int *p=ptr;
    // cout<<p<<endl;
    // cout<<*p<<endl; 
    // *p+=1;
    // cout<<num;

    //------------------------------------------->Pointer in array:
    int arr[10]={0};
    int *a=&arr[0];
    cout<<arr<<endl;
    cout<<a<<endl;
    cout<<arr[0]<<endl;
    cout<<*a<<endl;

    //arr=arr+1;//--------------------->ERROR
    //a=a+1;//------------------------>CORRECT
    
}