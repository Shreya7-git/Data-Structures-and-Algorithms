#include<iostream>
using namespace std;

int sum(int arr[],int sz){
    int sum=0;
    for(int i=0;i<sz;i++){
        sum+=arr[i];
    }
    return sum;
}

int Product(int arr[],int sz){
    int pd=1;
    for(int i=0;i<sz;i++){
        pd*=arr[i];
    }
    return pd;
}

int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int sz=(sizeof(arr)/sizeof(int));
    cout<<"The sum of all numbers in array is "<<sum(arr,sz)<<endl;
    cout<<"The product of all numbers in array is "<<Product(arr,sz)<<endl;
    return 0;
}