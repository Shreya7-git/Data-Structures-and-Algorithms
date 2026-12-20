#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int j=0,k=0;
    int largest=arr[0];
    int smallest=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
            k=i;
        }
        if(arr[i]>largest){
            largest=arr[i];
            j=i;
        }   
    }
    cout<<"The largest element is "<<largest<<" and its index is "<<j<<endl;
    cout<<"The smallest element is "<<smallest<<" and its index is "<<k<<endl;
    return 0;
}
