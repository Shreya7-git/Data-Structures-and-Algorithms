#include<iostream>
#include<vector>
using namespace std;

//Brute Force 

// int main(){
//     int n=7;
//     int max=INT16_MIN;
//     int arr[57]={3,-4,5,4,-1,7,-8};
//     for(int st=0;st<n;st++){
//         int sum=0;
//         for(int end=st;end<n;end++){
//             sum+=arr[end];
//             // for(int i=st;i<=end;i++){
//             //     cout<<arr[i];
//             // }
//             // cout<<" ";
//             if(max<sum){
//                 max=sum;
//             }
//         }
//         //cout<<endl;
//     }
//     cout<<"The max subarray sum is "<<max;
//     return 0;
// }

//Kadane's Algorithm

int main(){
    int n=7;
    int maxSum=INT16_MIN;
    int arr[7]={3,-4,5,4,-1,7,-8};
    int sum=0;
    for (int i=0;i<n;i++){
        sum+=arr[i];
        maxSum=max(sum,maxSum);
        if(sum<0)
        sum=0;
    }
    cout<<"The max subarray sum is "<<maxSum;
    return 0;
}