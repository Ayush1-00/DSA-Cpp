#include<iostream>
using namespace std;
// pass  by reference:
void update(int& n){
    n++;
};
void getSum(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    cout<<sum;
}
int main(){
    // Reference Variable: Same memory different name. Help in pass by reference
    // int n=5;
    // int& c=n;
    // int*ptr=&c;
    // (*ptr)++;
    // cout<<n<<endl;
    // update(n);
    // cout<<n;

    // Static Memory(Compile Time Allocation) vs Dynamic Memory(Run Time Allocation):
    int* arr=new int[5];
    for(int i=0;i<5;i++){
        cin>>i[arr];
    }
    cout<<endl;
    getSum(arr,5);

}