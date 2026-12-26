#include<iostream>
#include<vector>
using namespace std;

//Brute force=O(n^2)
int majorityElement(vector<int> nums,int n){
//     for(int val : nums){
//         int freq=0;
//         for(int el : nums){
//             if(el==val){
//                 freq++;
//             }
//         }
//         if(freq>n/2){
//             return val;
//         }
//     }
//     return -1;
// }

//Optimize=O(nlogn)
// sort
    // sort(nums.begin(),nums.end());
    // // // // // /// ////////////////return nums[n/2];
    // // freq count
    // int freq=1, ans=nums[0];
    // for(int i=1;i<n;i++){
    //     if(nums[i]==nums[i-1]){
    //         freq++  
    //     }
    //     else{
    //         freq=1;
    //         ans=nums[i];
    //     }
    //     if(freq>n/2)
    //     return ans;
    // }

// Moore's Voting Algorithm=o(n)
    int freq=0,ans=0;
    for(int i=0;i<n;i++){
        if(freq==0){
            ans=nums[i];
        }
        if(ans==nums[i]){
            freq++;
        }
        else{
            freq--;
        }
    }
    return ans;
}

int main(){
    vector<int> vec = {1,2,2,1,2};
    int n = vec.size();
    cout<<"The majority element is "<<majorityElement(vec,n);
    return 0;
}