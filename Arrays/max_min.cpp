#include<iostream>
using namespace std;

void swap(int arr[],int sz){
    int minI=0,maxI=0;
    int min=arr[0],max=arr[0];
    for(int i=0;i<sz;i++){
        if(max<arr[i]){
            max=arr[i];
            maxI=i;
        }
        if(min>arr[i]){
            min=arr[i];
            minI=i;
        }
    }
    int temp=arr[minI];
    arr[minI]=arr[maxI];
    arr[maxI]=temp;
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
    swap(arr,sz);
    cout<<"Array after swapping min and max element : ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}