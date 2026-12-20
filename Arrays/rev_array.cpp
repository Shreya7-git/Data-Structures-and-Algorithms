#include<iostream>
using namespace std;

void reverse(int arr[],int sz){
    int start=0,end=sz-1;
    while(start<end){
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}

int main(){
    int n;
    cout<<"Enter the no of elements of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int size=(sizeof(arr)/sizeof(int));
    reverse(arr,size);
    cout<<"The reverse array is : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}