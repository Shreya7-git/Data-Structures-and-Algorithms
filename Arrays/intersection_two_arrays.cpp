#include<iostream>
using namespace std;

void intersection(int arr1[],int n1,int arr2[],int n2){
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                cout<<arr1[i]<<" ";
                break;
            }
        }
    }
}

int main(){
    int n1,n2;
    cout<<"Enter the size of 1st array : ";
    cin>>n1;
    cout<<"Enter the size of 2nd array : ";
    cin>>n2;
    int arr1[n1],arr2[n2];
    cout<<"Enter the elements of the 1st array : ";
    for(int i=0;i<n1;i++){
        cin>>arr1[i];
    }
    cout<<"Enter the elements of the 2nd array : ";
    for(int i=0;i<n2;i++){
        cin>>arr2[i];
    }
    intersection(arr1,n1,arr2,n2);
    return 0;
}