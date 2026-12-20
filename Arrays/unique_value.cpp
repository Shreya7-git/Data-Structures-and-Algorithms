#include<iostream>
using namespace std;

void uniqueValues(int arr[],int n){
    for(int i=0;i<n;i++){
        int flag=1;
        for(int j=0;j<n;j++){
            if(i!=j && arr[i]==arr[j]){
                flag=0;
                break;
            }
        }
        if(flag){
            cout<<arr[i]<<" ";
        }
    }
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
    cout<<"The unique values in array : ";
    uniqueValues(arr,n);
    return 0;
}